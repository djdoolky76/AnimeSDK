#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class NEMGNDMOBOM;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define HKLGMDKJBJG_MCCHEKOHBMI_CKGMPGDDPCL_OFFSET UNITYSDK_OFFSET(0x178D22A0)
#define HKLGMDKJBJG_MCCHEKOHBMI_CLJMKCBDOPJ_OFFSET UNITYSDK_OFFSET(0x178D22B0)
#define HKLGMDKJBJG_MCCHEKOHBMI__CTOR_OFFSET UNITYSDK_OFFSET(0x178D2290)

inline static constexpr unsigned int HKLGMDKJBJG_MCCHEKOHBMI_TypeDefinitionIndex = 90801;

class HKLGMDKJBJG_MCCHEKOHBMI : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action_1<::NEMGNDMOBOM*>* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_MCCHEKOHBMI__CTOR_OFFSET))(this);
	}

	::System::Void CKGMPGDDPCL(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_MCCHEKOHBMI_CKGMPGDDPCL_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void CLJMKCBDOPJ(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_MCCHEKOHBMI_CLJMKCBDOPJ_OFFSET))(this, KGJJFADDCOI);
	}
};
