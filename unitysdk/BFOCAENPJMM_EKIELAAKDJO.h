#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFOCAENPJMM;
class NCPNJEMGJJN;
namespace System { template <typename T1, typename T2> class Action_2; }

#define BFOCAENPJMM_EKIELAAKDJO_BDJIDDLCOMN_OFFSET UNITYSDK_OFFSET(0x13754000)
#define BFOCAENPJMM_EKIELAAKDJO__CTOR_OFFSET UNITYSDK_OFFSET(0x13753FF0)

inline static constexpr unsigned int BFOCAENPJMM_EKIELAAKDJO_TypeDefinitionIndex = 91564;

class BFOCAENPJMM_EKIELAAKDJO : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::NCPNJEMGJJN*>* MNHFGDHAMHL; // 0x10
	::BFOCAENPJMM* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_EKIELAAKDJO__CTOR_OFFSET))(this);
	}

	::System::Void BDJIDDLCOMN(::System::Boolean MDIDIAOPKEI, ::NCPNJEMGJJN* NBDKIGEDLNN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::NCPNJEMGJJN*))((::PBYTE)hIl2Cpp + BFOCAENPJMM_EKIELAAKDJO_BDJIDDLCOMN_OFFSET))(this, MDIDIAOPKEI, NBDKIGEDLNN);
	}
};
