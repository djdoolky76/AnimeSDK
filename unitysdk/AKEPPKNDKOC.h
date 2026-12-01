#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PFHGNGKELGN.h"

class DKDEPLEBEDP;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AKEPPKNDKOC_BBBBLOPMHHB_1_OFFSET UNITYSDK_OFFSET(0x15793410)
#define AKEPPKNDKOC_BBBBLOPMHHB_OFFSET UNITYSDK_OFFSET(0x15793180)
#define AKEPPKNDKOC_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x15793350)
#define AKEPPKNDKOC_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x15793170)
#define AKEPPKNDKOC_OCBOIANBPHN_OFFSET UNITYSDK_OFFSET(0x157931E0)
#define AKEPPKNDKOC__CTOR_OFFSET UNITYSDK_OFFSET(0x15793160)

inline static constexpr unsigned int AKEPPKNDKOC_TypeDefinitionIndex = 96449;

class AKEPPKNDKOC : public ::System::Object
{
public:
	::System::Action* HALLHOEIGDG; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* MNIIEMICGFB; // 0x18
	::System::Int32 NEHKAADPHBK; // 0x20
	::System::Int32 GABGHEHHIBI; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEPPKNDKOC__CTOR_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEPPKNDKOC_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Void BBBBLOPMHHB(::System::Int32 NEMJEDADEAM, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + AKEPPKNDKOC_BBBBLOPMHHB_OFFSET))(this, NEMJEDADEAM, FBOBPCBMJCP);
	}

	::System::Void OCBOIANBPHN(::DKDEPLEBEDP* OMAKEFHEICM)
	{
		return ((::System::Void(*)(::PVOID, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + AKEPPKNDKOC_OCBOIANBPHN_OFFSET))(this, OMAKEFHEICM);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEPPKNDKOC_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void BBBBLOPMHHB_1(::System::Int32 NEMJEDADEAM, ::System::Int32 FKAPCKLFPIP, ::System::Collections::Generic::List_1<::PFHGNGKELGN>* PAGNPLBIDAE, ::DKDEPLEBEDP* OMAKEFHEICM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::PFHGNGKELGN>*, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + AKEPPKNDKOC_BBBBLOPMHHB_1_OFFSET))(this, NEMJEDADEAM, FKAPCKLFPIP, PAGNPLBIDAE, OMAKEFHEICM);
	}
};
