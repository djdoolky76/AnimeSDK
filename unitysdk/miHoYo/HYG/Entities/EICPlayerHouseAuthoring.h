#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/CommonBindingPointTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class StateAnimData; }
namespace miHoYo::HYG::Entities { class StateTransitionData; }

#define MIHOYO_HYG_ENTITIES_EICPLAYERHOUSEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xCCD8A90)
#define MIHOYO_HYG_ENTITIES_EICPLAYERHOUSEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCD8AA0)
#define MIHOYO_HYG_ENTITIES_EICPLAYERHOUSEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xCCD8A00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICPlayerHouseAuthoring_TypeDefinitionIndex = 15998;

	class EICPlayerHouseAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::String* smokePointSocketName; // 0x10
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CommonBindingPointTag, ::System::String*>* socketNameDic; // 0x18
		::System::String* unreadSmokeVfxPath; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* stateAnims; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* stateTransitions; // 0x30
		::UnityEngine::Vector3 unreadSmokeVfxScale; // 0x38
		::miHoYo::HYG::GameplayTags::GameplayTag defaultStateTag; // 0x44
		::miHoYo::HYG::GameplayTags::GameplayTag avatarTransportATLTag; // 0x48
		::System::Boolean useSeasonalAppearance; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLAYERHOUSEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLAYERHOUSEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPLAYERHOUSEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
