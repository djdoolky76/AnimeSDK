#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CIBGHECBBMA;

#define DIIOFCADNLJ_GNAMOHFPMMK_OFFSET UNITYSDK_OFFSET(0x17C0EF60)
#define DIIOFCADNLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17C0EF50)

inline static constexpr unsigned int DIIOFCADNLJ_TypeDefinitionIndex = 62498;

class DIIOFCADNLJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIIOFCADNLJ__CTOR_OFFSET))(this);
	}

	static ::CIBGHECBBMA* GNAMOHFPMMK(::System::Int32 JOEMPAKFFNM)
	{
		return ((::CIBGHECBBMA*(*)(::System::Int32))((::PBYTE)hIl2Cpp + DIIOFCADNLJ_GNAMOHFPMMK_OFFSET))(JOEMPAKFFNM);
	}
};
