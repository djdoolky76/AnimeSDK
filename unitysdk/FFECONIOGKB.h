#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALEDBNLAHOP.h"
#include "unitysdk/EACCBGCMCJP.h"

class LEBECIPEAFO;

#define FFECONIOGKB_ANFOAPIBANJ_OFFSET UNITYSDK_OFFSET(0x1F9FEBA0)
#define FFECONIOGKB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1F9FEB10)
#define FFECONIOGKB_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x1F9FE9A0)
#define FFECONIOGKB_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x1F9FEC70)
#define FFECONIOGKB_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1F9FEA80)
#define FFECONIOGKB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1F9FE920)
#define FFECONIOGKB__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FEB00)

inline static constexpr unsigned int FFECONIOGKB_TypeDefinitionIndex = 97722;

class FFECONIOGKB : public ::ALEDBNLAHOP
{
public:
	::System::Int32 AOLGICIGGLA; // 0x28
	::EACCBGCMCJP ILHONODEILJ; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFECONIOGKB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFECONIOGKB_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Boolean INFPHDFDNAK(::LEBECIPEAFO* JFBJFOIKIEJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::LEBECIPEAFO*))((::PBYTE)hIl2Cpp + FFECONIOGKB_INFPHDFDNAK_OFFSET))(this, JFBJFOIKIEJ);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFECONIOGKB_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFECONIOGKB_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Boolean ANFOAPIBANJ(::LEBECIPEAFO* JFBJFOIKIEJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::LEBECIPEAFO*))((::PBYTE)hIl2Cpp + FFECONIOGKB_ANFOAPIBANJ_OFFSET))(this, JFBJFOIKIEJ);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFECONIOGKB_JGIHONEPIEC_OFFSET))(this);
	}
};
