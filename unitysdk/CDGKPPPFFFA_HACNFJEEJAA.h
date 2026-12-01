#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA_AMEBBJIPKBO;
class OFIKNGFFHBL;

#define CDGKPPPFFFA_HACNFJEEJAA_ECINEPKPJKC_OFFSET UNITYSDK_OFFSET(0x154355D0)
#define CDGKPPPFFFA_HACNFJEEJAA__CTOR_OFFSET UNITYSDK_OFFSET(0x154355C0)

inline static constexpr unsigned int CDGKPPPFFFA_HACNFJEEJAA_TypeDefinitionIndex = 48985;

class CDGKPPPFFFA_HACNFJEEJAA : public ::System::Object
{
public:
	::CDGKPPPFFFA_AMEBBJIPKBO* FKJKLFMLNDC; // 0x10
	::System::Int32 OGOMCJHKJLA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_HACNFJEEJAA__CTOR_OFFSET))(this);
	}

	::System::Boolean ECINEPKPJKC(::OFIKNGFFHBL* KNIJMGMHKNA)
	{
		return ((::System::Boolean(*)(::PVOID, ::OFIKNGFFHBL*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_HACNFJEEJAA_ECINEPKPJKC_OFFSET))(this, KNIJMGMHKNA);
	}
};
