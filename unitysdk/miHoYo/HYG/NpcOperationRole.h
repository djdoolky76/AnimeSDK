#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NpcOperationRoleType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_NPCOPERATIONROLE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD088CB0)
#define MIHOYO_HYG_NPCOPERATIONROLE__CTOR_OFFSET UNITYSDK_OFFSET(0xD088E40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcOperationRole_TypeDefinitionIndex = 17135;

	class NpcOperationRole : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* activeCondition; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* blackList; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* whiteList; // 0x20
		::System::String* seatName; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* deactiveCondition; // 0x30
		::miHoYo::HYG::NpcOperationRoleType roleType; // 0x38
		::System::UInt32 id; // 0x3C
		::System::Boolean useBlackList; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCOPERATIONROLE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCOPERATIONROLE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
