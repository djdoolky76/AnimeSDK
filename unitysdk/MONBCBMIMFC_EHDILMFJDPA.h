#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class NOOMCFLBLHL;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MONBCBMIMFC_EHDILMFJDPA_GFACKPAAFCO_OFFSET UNITYSDK_OFFSET(0x16BC0760)
#define MONBCBMIMFC_EHDILMFJDPA_HIIJLGOMELC_OFFSET UNITYSDK_OFFSET(0x16BC0770)
#define MONBCBMIMFC_EHDILMFJDPA__CTOR_OFFSET UNITYSDK_OFFSET(0x16BC0750)

inline static constexpr unsigned int MONBCBMIMFC_EHDILMFJDPA_TypeDefinitionIndex = 60427;

class MONBCBMIMFC_EHDILMFJDPA : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action_1<::NOOMCFLBLHL*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_EHDILMFJDPA__CTOR_OFFSET))(this);
	}

	::System::Void GFACKPAAFCO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_EHDILMFJDPA_GFACKPAAFCO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void HIIJLGOMELC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_EHDILMFJDPA_HIIJLGOMELC_OFFSET))(this, KGJJFADDCOI);
	}
};
