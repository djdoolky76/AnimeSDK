#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_GAKJLLANFCO_CMGCAHDCEKH_OFFSET UNITYSDK_OFFSET(0x1845BCB0)
#define BGMLGNCIHOA_GAKJLLANFCO_ICDOOHGNGCF_OFFSET UNITYSDK_OFFSET(0x1845BCA0)
#define BGMLGNCIHOA_GAKJLLANFCO__CTOR_OFFSET UNITYSDK_OFFSET(0x1845BC90)

inline static constexpr unsigned int BGMLGNCIHOA_GAKJLLANFCO_TypeDefinitionIndex = 79318;

class BGMLGNCIHOA_GAKJLLANFCO : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_GAKJLLANFCO__CTOR_OFFSET))(this);
	}

	::System::Void ICDOOHGNGCF(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_GAKJLLANFCO_ICDOOHGNGCF_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void CMGCAHDCEKH(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_GAKJLLANFCO_CMGCAHDCEKH_OFFSET))(this, FNBDDGINFIM);
	}
};
