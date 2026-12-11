#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/ClientCustomAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LEVELFLOW_BLACKFACEOUT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B063D0)
#define MIHOYO_HYG_LEVELFLOW_BLACKFACEOUT_INVOKE_OFFSET UNITYSDK_OFFSET(0x8B060C0)
#define MIHOYO_HYG_LEVELFLOW_BLACKFACEOUT__CTOR_OFFSET UNITYSDK_OFFSET(0x8B060B0)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int BlackFaceOut_TypeDefinitionIndex = 20503;

	class BlackFaceOut : public ::miHoYo::HYG::LevelFlow::ClientCustomAction
	{
	public:
		::System::Single fadeOutTime; // 0x18
		::System::Boolean moveNextImmediate; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_BLACKFACEOUT__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_BLACKFACEOUT_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_BLACKFACEOUT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
