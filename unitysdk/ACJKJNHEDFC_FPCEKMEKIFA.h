#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFNLNLCGLBN;
namespace System { class String; }

#define ACJKJNHEDFC_FPCEKMEKIFA_EGBJMKPLFCJ_OFFSET UNITYSDK_OFFSET(0x1B3B7380)
#define ACJKJNHEDFC_FPCEKMEKIFA_FIALGBMCNAJ_OFFSET UNITYSDK_OFFSET(0x1B3B7580)
#define ACJKJNHEDFC_FPCEKMEKIFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B3B7310)

inline static constexpr unsigned int ACJKJNHEDFC_FPCEKMEKIFA_TypeDefinitionIndex = 91919;

class ACJKJNHEDFC_FPCEKMEKIFA : public ::System::Object
{
public:
	::System::String* EAHIDPLLGHJ; // 0x10
	::System::Int32 BHMKAGJHMNE; // 0x18
	::System::Int32 CAAGBKDHAHC; // 0x1C

	::System::Void _ctor(::System::Int32 JJKDIKNJFHI, ::System::Int32 OOHOPKEILED, ::System::String* NHKEOFJCJNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + ACJKJNHEDFC_FPCEKMEKIFA__CTOR_OFFSET))(this, JJKDIKNJFHI, OOHOPKEILED, NHKEOFJCJNA);
	}

	::System::Boolean EGBJMKPLFCJ(::OFNLNLCGLBN* FHLNGFFKJLM)
	{
		return ((::System::Boolean(*)(::PVOID, ::OFNLNLCGLBN*))((::PBYTE)hIl2Cpp + ACJKJNHEDFC_FPCEKMEKIFA_EGBJMKPLFCJ_OFFSET))(this, FHLNGFFKJLM);
	}

	::System::String* FIALGBMCNAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACJKJNHEDFC_FPCEKMEKIFA_FIALGBMCNAJ_OFFSET))(this);
	}
};
