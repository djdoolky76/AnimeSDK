#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAIJBNBJIPK.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MONBCBMIMFC_JAFICBKLMJB_FOCPHMLKLML_OFFSET UNITYSDK_OFFSET(0x15D76670)
#define MONBCBMIMFC_JAFICBKLMJB_KBCFNIIAJGB_OFFSET UNITYSDK_OFFSET(0x15D765D0)
#define MONBCBMIMFC_JAFICBKLMJB__CTOR_OFFSET UNITYSDK_OFFSET(0x15D765C0)

inline static constexpr unsigned int MONBCBMIMFC_JAFICBKLMJB_TypeDefinitionIndex = 60396;

class MONBCBMIMFC_JAFICBKLMJB : public ::System::Object
{
public:
	::System::Action_3<::System::UInt32, ::System::Int32, ::LAIJBNBJIPK>* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_JAFICBKLMJB__CTOR_OFFSET))(this);
	}

	::System::Void KBCFNIIAJGB(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_JAFICBKLMJB_KBCFNIIAJGB_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void FOCPHMLKLML(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_JAFICBKLMJB_FOCPHMLKLML_OFFSET))(this, DLJMODDIHLD);
	}
};
