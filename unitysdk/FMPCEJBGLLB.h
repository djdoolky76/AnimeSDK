#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLGCAPMHOFA.h"
#include "unitysdk/MOEBBMDFNDD.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FMPCEJBGLLB_CCHGBFECNOP_OFFSET UNITYSDK_OFFSET(0x15895F30)
#define FMPCEJBGLLB_ICFOCMAGJHJ_OFFSET UNITYSDK_OFFSET(0x158960C0)
#define FMPCEJBGLLB_IDINMOALFID_OFFSET UNITYSDK_OFFSET(0x15895F40)
#define FMPCEJBGLLB_IIKMALEGOOE_OFFSET UNITYSDK_OFFSET(0x15896000)
#define FMPCEJBGLLB_KGNAFFGFKFH_OFFSET UNITYSDK_OFFSET(0x15895E70)
#define FMPCEJBGLLB__CTOR_OFFSET UNITYSDK_OFFSET(0x15895E60)

inline static constexpr unsigned int FMPCEJBGLLB_TypeDefinitionIndex = 12002;

class FMPCEJBGLLB : public ::NLGCAPMHOFA
{
public:
	::System::Void _ctor(::MOEBBMDFNDD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MOEBBMDFNDD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FMPCEJBGLLB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* KGNAFFGFKFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPCEJBGLLB_KGNAFFGFKFH_OFFSET))(this);
	}

	::System::String* IDINMOALFID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPCEJBGLLB_IDINMOALFID_OFFSET))(this);
	}

	::System::String* IIKMALEGOOE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPCEJBGLLB_IIKMALEGOOE_OFFSET))(this);
	}

	::System::String* ICFOCMAGJHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPCEJBGLLB_ICFOCMAGJHJ_OFFSET))(this);
	}

	::System::Int32 CCHGBFECNOP(::System::Int32 EGJGIPBIHBP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FMPCEJBGLLB_CCHGBFECNOP_OFFSET))(this, EGJGIPBIHBP);
	}
};
