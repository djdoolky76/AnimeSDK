#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBMOPJOJNKE.h"

namespace System { class String; }

#define ICJHGDHDOLC_AMDGJOFEHJA_OFFSET UNITYSDK_OFFSET(0x11671870)
#define ICJHGDHDOLC_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x11671860)
#define ICJHGDHDOLC__CTOR_OFFSET UNITYSDK_OFFSET(0x11671A70)

inline static constexpr unsigned int ICJHGDHDOLC_TypeDefinitionIndex = 77033;

class ICJHGDHDOLC : public ::DBMOPJOJNKE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJHGDHDOLC__CTOR_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJHGDHDOLC_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Boolean AMDGJOFEHJA(::System::String*& GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + ICJHGDHDOLC_AMDGJOFEHJA_OFFSET))(this, GJAIDBBKNBF);
	}
};
