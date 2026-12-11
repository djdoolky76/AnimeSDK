#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/PrefabKind.h"

namespace System { class String; }

#define A79EBF4E8F6BE36B__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18160)
#define A79EBF4E8F6BE36B__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18150)

inline static constexpr unsigned int A79EBF4E8F6BE36B_TypeDefinitionIndex = 60006;

class A79EBF4E8F6BE36B : public ::System::Attribute
{
public:
	::System::String* BE2E9F2A73A477CF; // 0x10
	::miHoYo::HYG::EditorAttr::PrefabKind EFC650DD6105E9A6; // 0x18

	::System::Void _ctor(::miHoYo::HYG::EditorAttr::PrefabKind E5BF7136563FAB18)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::PrefabKind))((::PBYTE)hIl2Cpp + A79EBF4E8F6BE36B__CTOR_OFFSET))(this, E5BF7136563FAB18);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A79EBF4E8F6BE36B__CTOR_1_OFFSET))(this);
	}
};
