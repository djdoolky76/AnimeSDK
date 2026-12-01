#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KDFNGLLFEOD_MPAMPPLPDLN_NLJHECAEDMM_OFFSET UNITYSDK_OFFSET(0x16B83DF0)
#define KDFNGLLFEOD_MPAMPPLPDLN_OKJHGHMMHJI_OFFSET UNITYSDK_OFFSET(0x16B83E00)
#define KDFNGLLFEOD_MPAMPPLPDLN__CTOR_OFFSET UNITYSDK_OFFSET(0x16B83DE0)

inline static constexpr unsigned int KDFNGLLFEOD_MPAMPPLPDLN_TypeDefinitionIndex = 45709;

class KDFNGLLFEOD_MPAMPPLPDLN : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* GDNNCNNHOIB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_MPAMPPLPDLN__CTOR_OFFSET))(this);
	}

	::System::Void NLJHECAEDMM(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_MPAMPPLPDLN_NLJHECAEDMM_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void OKJHGHMMHJI(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_MPAMPPLPDLN_OKJHGHMMHJI_OFFSET))(this, CEJDBPLDPBK);
	}
};
