#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Permission_LockTipType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TextMapContentSelectorItem; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_EICRIDDLELANTERNAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x8CFD220)
#define MIHOYO_HYG_ENTITIES_EICRIDDLELANTERNAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8CFD090)
#define MIHOYO_HYG_ENTITIES_EICRIDDLELANTERNAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x8CFCFC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICRiddleLanternAuthoring_TypeDefinitionIndex = 20961;

	class EICRiddleLanternAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::TextMapContentSelectorItem*>* introductionSelector; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* lockButtonConfigVar; // 0x20
		::System::String* interactVfxPath; // 0x28
		::System::UInt64 performanceId; // 0x30
		::System::Single dimEmission; // 0x38
		::System::Single litEmission; // 0x3C
		::miHoYo::HYG::Entities::GameplayUtilities_Permission_LockTipType lockButtonTipType; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRIDDLELANTERNAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRIDDLELANTERNAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRIDDLELANTERNAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
