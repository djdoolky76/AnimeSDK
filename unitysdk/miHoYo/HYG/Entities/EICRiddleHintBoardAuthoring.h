#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TextMapContentSelectorItem; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_EICRIDDLEHINTBOARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x9E3A370)
#define MIHOYO_HYG_ENTITIES_EICRIDDLEHINTBOARDAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E3A380)
#define MIHOYO_HYG_ENTITIES_EICRIDDLEHINTBOARDAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x9E3A4C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICRiddleHintBoardAuthoring_TypeDefinitionIndex = 23144;

	class EICRiddleHintBoardAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::TextMapContentSelectorItem*>* introductionSelector; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>* riddlePerformanceMap; // 0x20
		::System::UInt64 performanceId; // 0x28
		::System::UInt64 selectorId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRIDDLEHINTBOARDAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRIDDLEHINTBOARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRIDDLEHINTBOARDAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
