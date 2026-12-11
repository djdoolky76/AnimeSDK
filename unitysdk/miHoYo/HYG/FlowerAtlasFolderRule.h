#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EntityAtlasRule.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_FLOWERATLASFOLDERRULE__CTOR_OFFSET UNITYSDK_OFFSET(0x8EBA500)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FlowerAtlasFolderRule_TypeDefinitionIndex = 21707;

	class FlowerAtlasFolderRule : public ::miHoYo::HYG::EntityAtlasRule
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* extraMaterialRoots; // 0x18
		::System::String* satelliteGroupSuffix; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLOWERATLASFOLDERRULE__CTOR_OFFSET))(this);
		}
	};
}
