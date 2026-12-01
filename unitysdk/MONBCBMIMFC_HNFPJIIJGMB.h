#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMCIGNNIIOA;
class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MONBCBMIMFC_HNFPJIIJGMB_DNAIPDAHFKE_OFFSET UNITYSDK_OFFSET(0x13DF5720)
#define MONBCBMIMFC_HNFPJIIJGMB_HJKBPLHPDLC_OFFSET UNITYSDK_OFFSET(0x13DF5730)
#define MONBCBMIMFC_HNFPJIIJGMB__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF5710)

inline static constexpr unsigned int MONBCBMIMFC_HNFPJIIJGMB_TypeDefinitionIndex = 60434;

class MONBCBMIMFC_HNFPJIIJGMB : public ::System::Object
{
public:
	::System::Action_1<::AMCIGNNIIOA*>* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_HNFPJIIJGMB__CTOR_OFFSET))(this);
	}

	::System::Void DNAIPDAHFKE(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_HNFPJIIJGMB_DNAIPDAHFKE_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void HJKBPLHPDLC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_HNFPJIIJGMB_HJKBPLHPDLC_OFFSET))(this, KGJJFADDCOI);
	}
};
