#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KINDPNMPFMH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
template <typename T> class GNLPHIKEIML_1;

#define MONBCBMIMFC_PLHBMPOOHEG_OBMBCJIKOOF_OFFSET UNITYSDK_OFFSET(0x14E08580)
#define MONBCBMIMFC_PLHBMPOOHEG_OEPOOEDLPFE_OFFSET UNITYSDK_OFFSET(0x14E08590)
#define MONBCBMIMFC_PLHBMPOOHEG__CTOR_OFFSET UNITYSDK_OFFSET(0x14E08570)

inline static constexpr unsigned int MONBCBMIMFC_PLHBMPOOHEG_TypeDefinitionIndex = 60405;

class MONBCBMIMFC_PLHBMPOOHEG : public ::System::Object
{
public:
	::System::Action_1<::GNLPHIKEIML_1<::KINDPNMPFMH*>*>* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_PLHBMPOOHEG__CTOR_OFFSET))(this);
	}

	::System::Void OBMBCJIKOOF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_PLHBMPOOHEG_OBMBCJIKOOF_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void OEPOOEDLPFE(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_PLHBMPOOHEG_OEPOOEDLPFE_OFFSET))(this, KGJJFADDCOI);
	}
};
