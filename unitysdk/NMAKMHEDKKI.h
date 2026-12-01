#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBMOPJOJNKE.h"

namespace System { class String; }

#define NMAKMHEDKKI_AMDGJOFEHJA_OFFSET UNITYSDK_OFFSET(0x15235620)
#define NMAKMHEDKKI_ECKIANPAFOI_OFFSET UNITYSDK_OFFSET(0x15235890)
#define NMAKMHEDKKI_NKHLOPHJBPJ_OFFSET UNITYSDK_OFFSET(0x15235690)
#define NMAKMHEDKKI_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x15235610)
#define NMAKMHEDKKI__CTOR_OFFSET UNITYSDK_OFFSET(0x15235AB0)

inline static constexpr unsigned int NMAKMHEDKKI_TypeDefinitionIndex = 95754;

class NMAKMHEDKKI : public ::DBMOPJOJNKE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMAKMHEDKKI__CTOR_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMAKMHEDKKI_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Boolean AMDGJOFEHJA(::System::String*& GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + NMAKMHEDKKI_AMDGJOFEHJA_OFFSET))(this, GJAIDBBKNBF);
	}

	static ::System::Boolean ECKIANPAFOI(::System::String*& GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::System::String*&))((::PBYTE)hIl2Cpp + NMAKMHEDKKI_ECKIANPAFOI_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Boolean NKHLOPHJBPJ(::System::String*& GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::System::String*&))((::PBYTE)hIl2Cpp + NMAKMHEDKKI_NKHLOPHJBPJ_OFFSET))(GJAIDBBKNBF);
	}
};
