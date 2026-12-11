#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/PrefabKind.h"

#define B1016E5B1A636DC7__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D181F0)
#define B1016E5B1A636DC7__CTOR_OFFSET UNITYSDK_OFFSET(0x13D181E0)

inline static constexpr unsigned int B1016E5B1A636DC7_TypeDefinitionIndex = 60013;

class B1016E5B1A636DC7 : public ::System::Attribute
{
public:
	::miHoYo::HYG::EditorAttr::PrefabKind EFC650DD6105E9A6; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1016E5B1A636DC7__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::miHoYo::HYG::EditorAttr::PrefabKind ABE7B3B86DE7B4F6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::PrefabKind))((::PBYTE)hIl2Cpp + B1016E5B1A636DC7__CTOR_1_OFFSET))(this, ABE7B3B86DE7B4F6);
	}
};
