#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFOCAENPJMM;
class DCLGNCDHILP;
namespace System { template <typename T1, typename T2> class Action_2; }

#define BFOCAENPJMM_NAFPHJODGKL_CLNLCMEFFIF_OFFSET UNITYSDK_OFFSET(0x184596D0)
#define BFOCAENPJMM_NAFPHJODGKL_GIFLCFNPCCM_OFFSET UNITYSDK_OFFSET(0x18459640)
#define BFOCAENPJMM_NAFPHJODGKL__CTOR_OFFSET UNITYSDK_OFFSET(0x18459630)

inline static constexpr unsigned int BFOCAENPJMM_NAFPHJODGKL_TypeDefinitionIndex = 91563;

class BFOCAENPJMM_NAFPHJODGKL : public ::System::Object
{
public:
	::BFOCAENPJMM* FNBOEMNMCMG; // 0x10
	::System::Action_2<::System::Boolean, ::DCLGNCDHILP*>* JPHOHPOBAHE; // 0x18
	::System::Int32 NEIFCECKADG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_NAFPHJODGKL__CTOR_OFFSET))(this);
	}

	::System::Void GIFLCFNPCCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_NAFPHJODGKL_GIFLCFNPCCM_OFFSET))(this);
	}

	::System::Void CLNLCMEFFIF(::DCLGNCDHILP* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::DCLGNCDHILP*))((::PBYTE)hIl2Cpp + BFOCAENPJMM_NAFPHJODGKL_CLNLCMEFFIF_OFFSET))(this, KGJJFADDCOI);
	}
};
