#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFOCAENPJMM;
class NCPNJEMGJJN;
namespace System { template <typename T1, typename T2> class Action_2; }

#define BFOCAENPJMM_CALEMKLJEMF_NELFFEMNFGA_OFFSET UNITYSDK_OFFSET(0x1833AE70)
#define BFOCAENPJMM_CALEMKLJEMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1833AE60)

inline static constexpr unsigned int BFOCAENPJMM_CALEMKLJEMF_TypeDefinitionIndex = 91571;

class BFOCAENPJMM_CALEMKLJEMF : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::NCPNJEMGJJN*>* HCMNGLJHHAE; // 0x10
	::BFOCAENPJMM* FNBOEMNMCMG; // 0x18
	::System::Boolean OBNINFNFFHL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_CALEMKLJEMF__CTOR_OFFSET))(this);
	}

	::System::Void NELFFEMNFGA(::System::Boolean MDIDIAOPKEI, ::NCPNJEMGJJN* JMABKPBBBIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::NCPNJEMGJJN*))((::PBYTE)hIl2Cpp + BFOCAENPJMM_CALEMKLJEMF_NELFFEMNFGA_OFFSET))(this, MDIDIAOPKEI, JMABKPBBBIA);
	}
};
