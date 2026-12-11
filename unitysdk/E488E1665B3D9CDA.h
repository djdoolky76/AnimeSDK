#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/PrefabKind.h"

#define E488E1665B3D9CDA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17DF0)
#define E488E1665B3D9CDA__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17DE0)

inline static constexpr unsigned int E488E1665B3D9CDA_TypeDefinitionIndex = 59987;

class E488E1665B3D9CDA : public ::System::Attribute
{
public:
	::miHoYo::HYG::EditorAttr::PrefabKind EFC650DD6105E9A6; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E488E1665B3D9CDA__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::miHoYo::HYG::EditorAttr::PrefabKind ABE7B3B86DE7B4F6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::PrefabKind))((::PBYTE)hIl2Cpp + E488E1665B3D9CDA__CTOR_1_OFFSET))(this, ABE7B3B86DE7B4F6);
	}
};
