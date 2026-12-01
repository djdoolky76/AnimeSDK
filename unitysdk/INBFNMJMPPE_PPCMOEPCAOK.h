#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDHFNJEKMIM.h"
#include "unitysdk/OHDNCBNOMLN.h"
#include "unitysdk/System/Object.h"

class DHDHDKKKIKF;
namespace System { class String; }

#define INBFNMJMPPE_PPCMOEPCAOK_AHONNLKCIIK_OFFSET UNITYSDK_OFFSET(0x1C8F9B00)
#define INBFNMJMPPE_PPCMOEPCAOK_OACGGJIJOBD_OFFSET UNITYSDK_OFFSET(0x1C8F9BB0)
#define INBFNMJMPPE_PPCMOEPCAOK_PCNAJHKGCDK_OFFSET UNITYSDK_OFFSET(0x1C8F9FE0)
#define INBFNMJMPPE_PPCMOEPCAOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C8F9AB0)

inline static constexpr unsigned int INBFNMJMPPE_PPCMOEPCAOK_TypeDefinitionIndex = 46129;

class INBFNMJMPPE_PPCMOEPCAOK : public ::System::Object
{
public:
	::DHDHDKKKIKF* LJCBHDIOOEK; // 0x10
	::BDHFNJEKMIM PPDOEHDMCHF; // 0x18

	::System::Void _ctor(::BDHFNJEKMIM LPLNGKGBNBA, ::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::BDHFNJEKMIM, ::System::Int32))((::PBYTE)hIl2Cpp + INBFNMJMPPE_PPCMOEPCAOK__CTOR_OFFSET))(this, LPLNGKGBNBA, NPEBDKCKMOI);
	}

	::System::String* AHONNLKCIIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INBFNMJMPPE_PPCMOEPCAOK_AHONNLKCIIK_OFFSET))(this);
	}

	::OHDNCBNOMLN PCNAJHKGCDK()
	{
		return ((::OHDNCBNOMLN(*)(::PVOID))((::PBYTE)hIl2Cpp + INBFNMJMPPE_PPCMOEPCAOK_PCNAJHKGCDK_OFFSET))(this);
	}

	::System::Boolean OACGGJIJOBD(::System::Boolean AEHKOBAEENO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + INBFNMJMPPE_PPCMOEPCAOK_OACGGJIJOBD_OFFSET))(this, AEHKOBAEENO);
	}
};
