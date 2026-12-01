#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class CDOAIADNGEO;
class HMFKLNIKKFM;
namespace System { class String; }
namespace UnityEngine { class RectTransform; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class OFFOKECEPFF_1;

#define JLEELEEJAIE_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x18F187A0)
#define JLEELEEJAIE_CFFHIMNCBMO_OFFSET UNITYSDK_OFFSET(0x18F18050)
#define JLEELEEJAIE_GIIPLDAFJJA_OFFSET UNITYSDK_OFFSET(0x18F18460)
#define JLEELEEJAIE_KFMLCJHIHAH_OFFSET UNITYSDK_OFFSET(0x18F18570)
#define JLEELEEJAIE_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x18F180D0)
#define JLEELEEJAIE_NHOOACPICEF_OFFSET UNITYSDK_OFFSET(0x18F18650)
#define JLEELEEJAIE_NKDCNCPKNBM_OFFSET UNITYSDK_OFFSET(0x18F18780)
#define JLEELEEJAIE_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x18F183D0)
#define JLEELEEJAIE_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x18F17FA0)
#define JLEELEEJAIE__CTOR_OFFSET UNITYSDK_OFFSET(0x18F18380)

inline static constexpr unsigned int JLEELEEJAIE_TypeDefinitionIndex = 67501;

class JLEELEEJAIE : public ::DPIOKDHLOJJ
{
public:
	::CDOAIADNGEO* HCHKOANAFDP; // 0x50
	::OFFOKECEPFF_1<::System::Boolean>* AHCOJIAJKDE; // 0x58
	::IPPLCLPPPNI_1<::System::Int32>* KPFKICGJFIB; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEELEEJAIE__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + JLEELEEJAIE_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void CFFHIMNCBMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEELEEJAIE_CFFHIMNCBMO_OFFSET))(this);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEELEEJAIE_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEELEEJAIE_NPMKKNOLEGM_OFFSET))(this);
	}

	::System::String* GIIPLDAFJJA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEELEEJAIE_GIIPLDAFJJA_OFFSET))(this);
	}

	::System::Boolean KFMLCJHIHAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEELEEJAIE_KFMLCJHIHAH_OFFSET))(this);
	}

	::System::Void NHOOACPICEF(::IPPLCLPPPNI_1<::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Int32>*))((::PBYTE)hIl2Cpp + JLEELEEJAIE_NHOOACPICEF_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* NKDCNCPKNBM()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEELEEJAIE_NKDCNCPKNBM_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEELEEJAIE_ALPIPAKILLK_OFFSET))(this);
	}
};
