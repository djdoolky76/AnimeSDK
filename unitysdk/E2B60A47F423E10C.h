#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/InlineEditorModes.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/InlineEditorObjectFieldModes.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/PreviewAlignment.h"

#define E2B60A47F423E10C_E1F272CC819A5996_OFFSET UNITYSDK_OFFSET(0x13D18800)
#define E2B60A47F423E10C_F045971A2468F43E_OFFSET UNITYSDK_OFFSET(0x13D18810)
#define E2B60A47F423E10C__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18830)
#define E2B60A47F423E10C__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D18840)
#define E2B60A47F423E10C__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18820)

inline static constexpr unsigned int E2B60A47F423E10C_TypeDefinitionIndex = 60042;

class E2B60A47F423E10C : public ::System::Attribute
{
public:
	::System::Boolean EA8A3FF3CC74C70A; // 0x10
	::System::Boolean ED095C1CB0F8701A; // 0x11
	::System::Byte _padding0[0x2];
	::System::Single E788CE85213BF480; // 0x14
	::System::Boolean A13C8EBA2D90208C; // 0x18
	::System::Boolean F3866D882FAA9A18; // 0x19
	::System::Boolean F5FCC7C85E94F4ED; // 0x1A
	::System::Boolean A7C79615D0C9F9AE; // 0x1B
	::miHoYo::HYG::EditorAttr::InlineEditorObjectFieldModes FCCF36D474C629FB; // 0x1C
	::System::Single B1D2F1E6ACE7D04E; // 0x20
	::miHoYo::HYG::EditorAttr::PreviewAlignment A5F50E35F5F9949C; // 0x24
	::System::Single ABFFA76648CBCF9C; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2B60A47F423E10C__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::miHoYo::HYG::EditorAttr::InlineEditorModes AA38C0C2FC65D06F, ::miHoYo::HYG::EditorAttr::InlineEditorObjectFieldModes F93D20814ADFD933)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::InlineEditorModes, ::miHoYo::HYG::EditorAttr::InlineEditorObjectFieldModes))((::PBYTE)hIl2Cpp + E2B60A47F423E10C__CTOR_1_OFFSET))(this, AA38C0C2FC65D06F, F93D20814ADFD933);
	}

	::System::Void _ctor_2(::miHoYo::HYG::EditorAttr::InlineEditorObjectFieldModes F93D20814ADFD933)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::InlineEditorObjectFieldModes))((::PBYTE)hIl2Cpp + E2B60A47F423E10C__CTOR_2_OFFSET))(this, F93D20814ADFD933);
	}

	::System::Boolean E1F272CC819A5996()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E2B60A47F423E10C_E1F272CC819A5996_OFFSET))(this);
	}

	::System::Void F045971A2468F43E(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E2B60A47F423E10C_F045971A2468F43E_OFFSET))(this, E195662459BB85EA);
	}
};
