#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/ClientCustomAction.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/ClientLog_LogType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LEVELFLOW_CLIENTLOG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC56D900)
#define MIHOYO_HYG_LEVELFLOW_CLIENTLOG_INVOKE_OFFSET UNITYSDK_OFFSET(0xC56DA10)
#define MIHOYO_HYG_LEVELFLOW_CLIENTLOG__CTOR_OFFSET UNITYSDK_OFFSET(0xC56D8F0)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int ClientLog_TypeDefinitionIndex = 13212;

	class ClientLog : public ::miHoYo::HYG::LevelFlow::ClientCustomAction
	{
	public:
		::System::String* text; // 0x18
		::miHoYo::HYG::LevelFlow::ClientLog_LogType logType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CLIENTLOG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CLIENTLOG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CLIENTLOG_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
