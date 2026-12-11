#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/PrefabKind.h"

#define A3DA8A7E26115D06__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17E10)
#define A3DA8A7E26115D06__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17E00)

inline static constexpr unsigned int A3DA8A7E26115D06_TypeDefinitionIndex = 59989;

class A3DA8A7E26115D06 : public ::System::Attribute
{
public:
	::miHoYo::HYG::EditorAttr::PrefabKind EFC650DD6105E9A6; // 0x10

	::System::Void _ctor(::miHoYo::HYG::EditorAttr::PrefabKind ABE7B3B86DE7B4F6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::PrefabKind))((::PBYTE)hIl2Cpp + A3DA8A7E26115D06__CTOR_OFFSET))(this, ABE7B3B86DE7B4F6);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3DA8A7E26115D06__CTOR_1_OFFSET))(this);
	}
};
