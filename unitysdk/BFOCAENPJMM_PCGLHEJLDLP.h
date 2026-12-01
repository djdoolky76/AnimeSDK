#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHAGBACMDHP;
class LLCDNGJDBDO;

#define BFOCAENPJMM_PCGLHEJLDLP_ECNEMKGNFDJ_OFFSET UNITYSDK_OFFSET(0x17DE6600)
#define BFOCAENPJMM_PCGLHEJLDLP__CTOR_OFFSET UNITYSDK_OFFSET(0x17DE65F0)

inline static constexpr unsigned int BFOCAENPJMM_PCGLHEJLDLP_TypeDefinitionIndex = 91559;

class BFOCAENPJMM_PCGLHEJLDLP : public ::System::Object
{
public:
	::HHAGBACMDHP* BHHAEBCDOJO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_PCGLHEJLDLP__CTOR_OFFSET))(this);
	}

	::System::Boolean ECNEMKGNFDJ(::LLCDNGJDBDO* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + BFOCAENPJMM_PCGLHEJLDLP_ECNEMKGNFDJ_OFFSET))(this, CLNKAKKJGIA);
	}
};
