#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FMLADHNAJML_NHDAANKKLPP_JDPABLJAELE_OFFSET UNITYSDK_OFFSET(0x140666A0)
#define FMLADHNAJML_NHDAANKKLPP_MKOPJNHNKPC_OFFSET UNITYSDK_OFFSET(0x140666B0)
#define FMLADHNAJML_NHDAANKKLPP__CTOR_OFFSET UNITYSDK_OFFSET(0x14066690)

inline static constexpr unsigned int FMLADHNAJML_NHDAANKKLPP_TypeDefinitionIndex = 90634;

class FMLADHNAJML_NHDAANKKLPP : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLADHNAJML_NHDAANKKLPP__CTOR_OFFSET))(this);
	}

	::System::Void JDPABLJAELE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_NHDAANKKLPP_JDPABLJAELE_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void MKOPJNHNKPC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_NHDAANKKLPP_MKOPJNHNKPC_OFFSET))(this, CEJDBPLDPBK);
	}
};
