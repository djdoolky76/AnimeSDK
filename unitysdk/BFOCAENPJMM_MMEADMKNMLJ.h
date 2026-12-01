#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PPNMMCFANDN;
namespace System { template <typename T1, typename T2> class Action_2; }

#define BFOCAENPJMM_MMEADMKNMLJ_JKKJNHLICJN_OFFSET UNITYSDK_OFFSET(0x17DE6480)
#define BFOCAENPJMM_MMEADMKNMLJ_NDKGACPBLBK_OFFSET UNITYSDK_OFFSET(0x17DE64E0)
#define BFOCAENPJMM_MMEADMKNMLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17DE6470)

inline static constexpr unsigned int BFOCAENPJMM_MMEADMKNMLJ_TypeDefinitionIndex = 91573;

class BFOCAENPJMM_MMEADMKNMLJ : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::PPNMMCFANDN*>* JPHOHPOBAHE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_MMEADMKNMLJ__CTOR_OFFSET))(this);
	}

	::System::Void JKKJNHLICJN(::PPNMMCFANDN* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::PPNMMCFANDN*))((::PBYTE)hIl2Cpp + BFOCAENPJMM_MMEADMKNMLJ_JKKJNHLICJN_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void NDKGACPBLBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_MMEADMKNMLJ_NDKGACPBLBK_OFFSET))(this);
	}
};
