#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/PrefabKind.h"

#define F5A286D95C3E81BA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D181B0)
#define F5A286D95C3E81BA__CTOR_OFFSET UNITYSDK_OFFSET(0x13D181A0)

inline static constexpr unsigned int F5A286D95C3E81BA_TypeDefinitionIndex = 60009;

class F5A286D95C3E81BA : public ::System::Attribute
{
public:
	::miHoYo::HYG::EditorAttr::PrefabKind EFC650DD6105E9A6; // 0x10

	::System::Void _ctor(::miHoYo::HYG::EditorAttr::PrefabKind ABE7B3B86DE7B4F6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::PrefabKind))((::PBYTE)hIl2Cpp + F5A286D95C3E81BA__CTOR_OFFSET))(this, ABE7B3B86DE7B4F6);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5A286D95C3E81BA__CTOR_1_OFFSET))(this);
	}
};
