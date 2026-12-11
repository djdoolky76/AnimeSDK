#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/TitleAlignments.h"

namespace System { class String; }

#define A3F088538BF1F292__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18B00)
#define A3F088538BF1F292__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18AF0)

inline static constexpr unsigned int A3F088538BF1F292_TypeDefinitionIndex = 60065;

class A3F088538BF1F292 : public ::System::Attribute
{
public:
	::System::String* F8E030D7F44132B2; // 0x10
	::System::String* BEB1ACF900C05689; // 0x18
	::miHoYo::HYG::EditorAttr::TitleAlignments B75553C0F88B7480; // 0x20
	::System::Boolean EF77CC644FABF02E; // 0x24
	::System::Boolean B492C956E74579A3; // 0x25

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3F088538BF1F292__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* FC0035E93CA39D72, ::System::String* A6F164B423DEB46E, ::miHoYo::HYG::EditorAttr::TitleAlignments FB64AA500EDAA6A2, ::System::Boolean F5AC0F9F625BA160, ::System::Boolean BBBFBCB79187021E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::miHoYo::HYG::EditorAttr::TitleAlignments, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + A3F088538BF1F292__CTOR_1_OFFSET))(this, FC0035E93CA39D72, A6F164B423DEB46E, FB64AA500EDAA6A2, F5AC0F9F625BA160, BBBFBCB79187021E);
	}
};
