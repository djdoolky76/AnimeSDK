#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TextMapContentSelectorItem; }

#define MIHOYO_HYG_ENTITIES_EICSTARSEAGOBACKCARAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC9CC570)
#define MIHOYO_HYG_ENTITIES_EICSTARSEAGOBACKCARAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC9CC580)
#define MIHOYO_HYG_ENTITIES_EICSTARSEAGOBACKCARAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC9CC4E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICStarSeaGoBackCarAuthoring_TypeDefinitionIndex = 15157;

	class EICStarSeaGoBackCarAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::TextMapContentSelectorItem*>* introductionSelector; // 0x10
		::System::UInt64 performanceId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARSEAGOBACKCARAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARSEAGOBACKCARAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARSEAGOBACKCARAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
