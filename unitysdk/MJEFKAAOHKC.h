#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HFIKDEHPAOC.h"
#include "unitysdk/OAFCGOKCJJI.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MJEFKAAOHKC_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x144D4A30)
#define MJEFKAAOHKC_DABBOEGMNEK_OFFSET UNITYSDK_OFFSET(0x144D5210)
#define MJEFKAAOHKC_EOPFEEGIFFH_2_OFFSET UNITYSDK_OFFSET(0x144D4AD0)
#define MJEFKAAOHKC_EOPFEEGIFFH_3_OFFSET UNITYSDK_OFFSET(0x144D5090)
#define MJEFKAAOHKC_NNAIKNNBMEB_OFFSET UNITYSDK_OFFSET(0x144D5220)
#define MJEFKAAOHKC_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x144D52F0)
#define MJEFKAAOHKC__CTOR_OFFSET UNITYSDK_OFFSET(0x144D5180)

inline static constexpr unsigned int MJEFKAAOHKC_TypeDefinitionIndex = 71660;

class MJEFKAAOHKC : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* FLDAOAPMACJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEFKAAOHKC__CTOR_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEFKAAOHKC_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Object* EOPFEEGIFFH_2(::HFIKDEHPAOC GONBLPFCJEM, ::OAFCGOKCJJI& FEJGHKDKIIL)
	{
		return ((::System::Object*(*)(::PVOID, ::HFIKDEHPAOC, ::OAFCGOKCJJI&))((::PBYTE)hIl2Cpp + MJEFKAAOHKC_EOPFEEGIFFH_2_OFFSET))(this, GONBLPFCJEM, FEJGHKDKIIL);
	}

	::System::Object* EOPFEEGIFFH_3(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MJEFKAAOHKC_EOPFEEGIFFH_3_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* DABBOEGMNEK()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEFKAAOHKC_DABBOEGMNEK_OFFSET))(this);
	}

	::System::Void NNAIKNNBMEB(::System::String* GJAIDBBKNBF, ::System::Object* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + MJEFKAAOHKC_NNAIKNNBMEB_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::Object* PNHFJMLBKGM(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MJEFKAAOHKC_PNHFJMLBKGM_OFFSET))(this, GJAIDBBKNBF);
	}
};
