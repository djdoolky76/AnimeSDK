#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;
class NBMFDPEJCCL;
class OFIKNGFFHBL;

#define CDGKPPPFFFA_HGICPAEPCME_BLLNDAKNAFD_OFFSET UNITYSDK_OFFSET(0x1D69E280)
#define CDGKPPPFFFA_HGICPAEPCME__CTOR_OFFSET UNITYSDK_OFFSET(0x1D69E270)

inline static constexpr unsigned int CDGKPPPFFFA_HGICPAEPCME_TypeDefinitionIndex = 49004;

class CDGKPPPFFFA_HGICPAEPCME : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::OFIKNGFFHBL* GPMPDIGCOMM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_HGICPAEPCME__CTOR_OFFSET))(this);
	}

	::System::Boolean BLLNDAKNAFD(::NBMFDPEJCCL* ADJGNLJABJJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::NBMFDPEJCCL*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_HGICPAEPCME_BLLNDAKNAFD_OFFSET))(this, ADJGNLJABJJ);
	}
};
