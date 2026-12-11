#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/ClientCustomAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_LEVELFLOW_SHOWENTITYBUBBLE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA578770)
#define MIHOYO_HYG_LEVELFLOW_SHOWENTITYBUBBLE_INVOKE_OFFSET UNITYSDK_OFFSET(0xA5788A0)
#define MIHOYO_HYG_LEVELFLOW_SHOWENTITYBUBBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA578760)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int ShowEntityBubble_TypeDefinitionIndex = 25371;

	class ShowEntityBubble : public ::miHoYo::HYG::LevelFlow::ClientCustomAction
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcConfigId; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* content; // 0x20
		::System::Single duration; // 0x28
		::System::Int32 distance; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_SHOWENTITYBUBBLE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_SHOWENTITYBUBBLE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_SHOWENTITYBUBBLE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
