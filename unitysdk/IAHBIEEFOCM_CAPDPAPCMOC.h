#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class PDGOCHKPEFN;
namespace System { template <typename T> class Action_1; }

#define IAHBIEEFOCM_CAPDPAPCMOC_LBFOAJOFPGK_OFFSET UNITYSDK_OFFSET(0x15C15110)
#define IAHBIEEFOCM_CAPDPAPCMOC__CTOR_OFFSET UNITYSDK_OFFSET(0x15C15100)

inline static constexpr unsigned int IAHBIEEFOCM_CAPDPAPCMOC_TypeDefinitionIndex = 68939;

class IAHBIEEFOCM_CAPDPAPCMOC : public ::System::Object
{
public:
	::System::Action_1<::PDGOCHKPEFN*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHBIEEFOCM_CAPDPAPCMOC__CTOR_OFFSET))(this);
	}

	::System::Void LBFOAJOFPGK(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + IAHBIEEFOCM_CAPDPAPCMOC_LBFOAJOFPGK_OFFSET))(this, BCEPDKEODDN);
	}
};
