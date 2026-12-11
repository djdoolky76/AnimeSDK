#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class UseItemRsp; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS10_0__CALLWATERTOTARGETS_B__0_OFFSET UNITYSDK_OFFSET(0x9A1DC50)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS10_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9A114A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Farming___c__DisplayClass10_0_TypeDefinitionIndex = 22203;

	class GameplayUtilities_Farming___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* validWateringConfigIds; // 0x10
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* requestTargetGuidList; // 0x18
		::miHoYo::HYG::Entities::Entity caller; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS10_0__CTOR_OFFSET))(this);
		}

		::System::Void _CallWaterToTargets_b__0(::Proto::UseItemRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS10_0__CALLWATERTOTARGETS_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
