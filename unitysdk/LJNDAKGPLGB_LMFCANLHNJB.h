#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LJNDAKGPLGB_LMFCANLHNJB_MOFHGBDKEOD;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define LJNDAKGPLGB_LMFCANLHNJB_CLDFDIKAGNF_OFFSET UNITYSDK_OFFSET(0x1AFCADF0)
#define LJNDAKGPLGB_LMFCANLHNJB_COAGNFFFCAF_OFFSET UNITYSDK_OFFSET(0x1AFCAFC0)
#define LJNDAKGPLGB_LMFCANLHNJB_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1AFCAF00)
#define LJNDAKGPLGB_LMFCANLHNJB_MDLGKPIEOBH_OFFSET UNITYSDK_OFFSET(0x1AFCB130)
#define LJNDAKGPLGB_LMFCANLHNJB_MKNFDNBLCAG_OFFSET UNITYSDK_OFFSET(0x1AFCAE40)
#define LJNDAKGPLGB_LMFCANLHNJB_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1AFCB060)
#define LJNDAKGPLGB_LMFCANLHNJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCAD70)

inline static constexpr unsigned int LJNDAKGPLGB_LMFCANLHNJB_TypeDefinitionIndex = 75834;

class LJNDAKGPLGB_LMFCANLHNJB : public ::System::Object
{
public:
	::System::Collections::Generic::Queue_1<::System::Object*>* NMMLPDBBMBO; // 0x10
	::System::Action* ILDLFIHPLCC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_LMFCANLHNJB__CTOR_OFFSET))(this);
	}

	::System::Void CLDFDIKAGNF(::System::Action* JPHOHPOBAHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_LMFCANLHNJB_CLDFDIKAGNF_OFFSET))(this, JPHOHPOBAHE);
	}

	::System::Void MKNFDNBLCAG(::LJNDAKGPLGB_LMFCANLHNJB_MOFHGBDKEOD* CODHJABJIKF)
	{
		return ((::System::Void(*)(::PVOID, ::LJNDAKGPLGB_LMFCANLHNJB_MOFHGBDKEOD*))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_LMFCANLHNJB_MKNFDNBLCAG_OFFSET))(this, CODHJABJIKF);
	}

	::System::Boolean KEEAOKKEBJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_LMFCANLHNJB_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_LMFCANLHNJB_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void COAGNFFFCAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_LMFCANLHNJB_COAGNFFFCAF_OFFSET))(this);
	}

	::System::Boolean MDLGKPIEOBH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_LMFCANLHNJB_MDLGKPIEOBH_OFFSET))(this);
	}
};
