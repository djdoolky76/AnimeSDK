#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EntityAtlasRule.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CROPMATCAPPALETTERULE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5A1010)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CropMatCapPaletteRule_TypeDefinitionIndex = 8028;

	class CropMatCapPaletteRule : public ::miHoYo::HYG::EntityAtlasRule
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* scanRoots; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* extraMaterialRoots; // 0x20
		::System::String* satelliteGroupSuffix; // 0x28
		::System::String* materialNameContains; // 0x30
		::System::String* groupNamePrefix; // 0x38
		::System::Boolean requireSuffixMatch; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CROPMATCAPPALETTERULE__CTOR_OFFSET))(this);
		}
	};
}
