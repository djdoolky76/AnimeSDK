#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FMLADHNAJML_ECGMMKGKKCC_JDPABLJAELE_OFFSET UNITYSDK_OFFSET(0x13879C70)
#define FMLADHNAJML_ECGMMKGKKCC_MKOPJNHNKPC_OFFSET UNITYSDK_OFFSET(0x13879C60)
#define FMLADHNAJML_ECGMMKGKKCC__CTOR_OFFSET UNITYSDK_OFFSET(0x13879C50)

inline static constexpr unsigned int FMLADHNAJML_ECGMMKGKKCC_TypeDefinitionIndex = 90635;

class FMLADHNAJML_ECGMMKGKKCC : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLADHNAJML_ECGMMKGKKCC__CTOR_OFFSET))(this);
	}

	::System::Void MKOPJNHNKPC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_ECGMMKGKKCC_MKOPJNHNKPC_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void JDPABLJAELE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_ECGMMKGKKCC_JDPABLJAELE_OFFSET))(this, CEJDBPLDPBK);
	}
};
