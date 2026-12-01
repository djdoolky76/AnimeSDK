#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBMOPJOJNKE.h"

namespace System { class String; }

#define BMOHMAOAAPO_AMDGJOFEHJA_OFFSET UNITYSDK_OFFSET(0x18353560)
#define BMOHMAOAAPO_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x18353550)
#define BMOHMAOAAPO__CTOR_OFFSET UNITYSDK_OFFSET(0x18353760)

inline static constexpr unsigned int BMOHMAOAAPO_TypeDefinitionIndex = 58642;

class BMOHMAOAAPO : public ::DBMOPJOJNKE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOHMAOAAPO__CTOR_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOHMAOAAPO_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Boolean AMDGJOFEHJA(::System::String*& GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + BMOHMAOAAPO_AMDGJOFEHJA_OFFSET))(this, GJAIDBBKNBF);
	}
};
