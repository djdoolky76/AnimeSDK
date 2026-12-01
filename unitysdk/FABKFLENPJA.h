#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGIGPMACHMF.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FABKFLENPJA_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x19F54CD0)
#define FABKFLENPJA_DIBIKBHJCHM_OFFSET UNITYSDK_OFFSET(0x19F54CC0)
#define FABKFLENPJA_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x19F54A10)
#define FABKFLENPJA_NMKAANAOOHF_OFFSET UNITYSDK_OFFSET(0x19F54CB0)
#define FABKFLENPJA_PLBGJLDKDEN_OFFSET UNITYSDK_OFFSET(0x19F547D0)
#define FABKFLENPJA__CTOR_OFFSET UNITYSDK_OFFSET(0x19F54740)

inline static constexpr unsigned int FABKFLENPJA_TypeDefinitionIndex = 83114;

class FABKFLENPJA : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::PGIGPMACHMF, ::System::Double>* _JNOMAIIGLEL_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABKFLENPJA__CTOR_OFFSET))(this);
	}

	::System::Void PLBGJLDKDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABKFLENPJA_PLBGJLDKDEN_OFFSET))(this);
	}

	::System::Void FCMCFAJKCED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABKFLENPJA_FCMCFAJKCED_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::PGIGPMACHMF, ::System::Double>* NMKAANAOOHF()
	{
		return ((::System::Collections::Generic::Dictionary_2<::PGIGPMACHMF, ::System::Double>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FABKFLENPJA_NMKAANAOOHF_OFFSET))(this);
	}

	::System::Void DIBIKBHJCHM(::System::Collections::Generic::Dictionary_2<::PGIGPMACHMF, ::System::Double>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::PGIGPMACHMF, ::System::Double>*))((::PBYTE)hIl2Cpp + FABKFLENPJA_DIBIKBHJCHM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABKFLENPJA_CIMGJNBCKKP_OFFSET))(this);
	}
};
