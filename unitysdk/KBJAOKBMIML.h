#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"

class EGIGINPJPDE;
namespace System { class String; }

#define KBJAOKBMIML_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x20F46A70)
#define KBJAOKBMIML_CILOPNAFAOK_OFFSET UNITYSDK_OFFSET(0x20F48A30)
#define KBJAOKBMIML_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x20F489D0)
#define KBJAOKBMIML_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20F48880)
#define KBJAOKBMIML__CTOR_OFFSET UNITYSDK_OFFSET(0x20F48A20)

inline static constexpr unsigned int KBJAOKBMIML_TypeDefinitionIndex = 100524;

class KBJAOKBMIML : public ::BLDMLBBFJHO
{
public:
	::System::Single NKBOOGFFPHL; // 0x18
	::System::Int32 INEDJAKDHAO; // 0x1C
	::System::Int32 OAFEANPLJDH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJAOKBMIML__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + KBJAOKBMIML_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJAOKBMIML_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Void CILOPNAFAOK(::System::String* BNCDAHKLBBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KBJAOKBMIML_CILOPNAFAOK_OFFSET))(this, BNCDAHKLBBK);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KBJAOKBMIML_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}
};
