#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/PrefabKind.h"

#define FEF89D241AA21D55__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18A20)
#define FEF89D241AA21D55__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18A10)

inline static constexpr unsigned int FEF89D241AA21D55_TypeDefinitionIndex = 60053;

class FEF89D241AA21D55 : public ::System::Attribute
{
public:
	::miHoYo::HYG::EditorAttr::PrefabKind EFC650DD6105E9A6; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEF89D241AA21D55__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::miHoYo::HYG::EditorAttr::PrefabKind E5BF7136563FAB18)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::PrefabKind))((::PBYTE)hIl2Cpp + FEF89D241AA21D55__CTOR_1_OFFSET))(this, E5BF7136563FAB18);
	}
};
