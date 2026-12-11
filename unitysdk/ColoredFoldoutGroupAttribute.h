#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define COLOREDFOLDOUTGROUPATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x83B62F0)
#define COLOREDFOLDOUTGROUPATTRIBUTE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x83B6320)
#define COLOREDFOLDOUTGROUPATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x83B62E0)

inline static constexpr unsigned int ColoredFoldoutGroupAttribute_TypeDefinitionIndex = 45999;

class ColoredFoldoutGroupAttribute : public ::System::Attribute
{
public:
	::System::String* GroupName; // 0x10
	::System::String* getColor; // 0x18
	::System::String* VisibleIf; // 0x20
	::System::String* GroupID; // 0x28
	::System::Single G; // 0x30
	::System::Single B; // 0x34
	::System::Single A; // 0x38
	::System::Boolean HideWhenChildrenAreInvisible; // 0x3C
	::System::Boolean AnimateVisibility; // 0x3D
	::System::Byte _padding0[0x2];
	::System::Single Order; // 0x40
	::System::Single R; // 0x44

	::System::Void _ctor(::System::String* F3750C4E81B54C2E, ::System::String* F86637301299D539)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + COLOREDFOLDOUTGROUPATTRIBUTE__CTOR_OFFSET))(this, F3750C4E81B54C2E, F86637301299D539);
	}

	::System::Void _ctor_1(::System::String* F3750C4E81B54C2E, ::System::Single AE218F7B6DB3A24C, ::System::Single EFF8E71D90A1BC5E, ::System::Single E127E220E7FA5ED0, ::System::Single BF834F5665C88EA2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + COLOREDFOLDOUTGROUPATTRIBUTE__CTOR_1_OFFSET))(this, F3750C4E81B54C2E, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0, BF834F5665C88EA2);
	}

	::System::Void _ctor_2(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + COLOREDFOLDOUTGROUPATTRIBUTE__CTOR_2_OFFSET))(this, F3750C4E81B54C2E);
	}
};
