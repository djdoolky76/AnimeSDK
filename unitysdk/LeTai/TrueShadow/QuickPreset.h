#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace LeTai::TrueShadow { class TrueShadow; }
namespace System { class String; }

#define LETAI_TRUESHADOW_QUICKPRESET_APPLY_OFFSET UNITYSDK_OFFSET(0x13CFBD80)
#define LETAI_TRUESHADOW_QUICKPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFBF60)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int QuickPreset_TypeDefinitionIndex = 60390;

	struct alignas(8) QuickPreset
	{
		::System::String* name; // 0x10
		::System::Single size; // 0x18
		::System::Single spread; // 0x1C
		::System::Single distance; // 0x20
		::System::Single alpha; // 0x24

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Single F0C4195D45FF4AC5, ::System::Single BB0582A669F51A75, ::System::Single A304563C19C0F5A9, ::System::Single B1F5523E009FF59F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_QUICKPRESET__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, F0C4195D45FF4AC5, BB0582A669F51A75, A304563C19C0F5A9, B1F5523E009FF59F);
		}

		::System::Void Apply(::LeTai::TrueShadow::TrueShadow* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::LeTai::TrueShadow::TrueShadow*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_QUICKPRESET_APPLY_OFFSET))(this, A729875DF9D84702);
		}
	};
}
