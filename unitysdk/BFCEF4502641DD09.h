#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B2179DA9E8EFFF78.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/TitleAlignments.h"

namespace System { class String; }

#define BFCEF4502641DD09__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18AE0)
#define BFCEF4502641DD09__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18AD0)

inline static constexpr unsigned int BFCEF4502641DD09_TypeDefinitionIndex = 60064;

class BFCEF4502641DD09 : public ::B2179DA9E8EFFF78
{
public:
	::System::String* BEB1ACF900C05689; // 0x30
	::System::Boolean F7440AC749F3A6E4; // 0x38
	::System::Boolean B492C956E74579A3; // 0x39
	::System::Boolean ACF7B0847D323560; // 0x3A
	::System::Byte _padding0[0x1];
	::miHoYo::HYG::EditorAttr::TitleAlignments AADE36D5E77B94FB; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCEF4502641DD09__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* FC0035E93CA39D72, ::System::String* A6F164B423DEB46E, ::miHoYo::HYG::EditorAttr::TitleAlignments E2064D9C78BDBE44, ::System::Boolean F5AC0F9F625BA160, ::System::Boolean F736DE44AC2FB19A, ::System::Boolean F26CB44AD279BE77, ::System::Single B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::miHoYo::HYG::EditorAttr::TitleAlignments, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + BFCEF4502641DD09__CTOR_1_OFFSET))(this, FC0035E93CA39D72, A6F164B423DEB46E, E2064D9C78BDBE44, F5AC0F9F625BA160, F736DE44AC2FB19A, F26CB44AD279BE77, B19C2ED150CD1A7C);
	}
};
