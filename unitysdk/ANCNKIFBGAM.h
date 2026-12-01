#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAGKAEBEOAC.h"
#include "unitysdk/NFGKKPDJMBA.h"

class HAOIOBGONIJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ANCNKIFBGAM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B101A0)
#define ANCNKIFBGAM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16B10F20)
#define ANCNKIFBGAM_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x16B103B0)
#define ANCNKIFBGAM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16B10A60)
#define ANCNKIFBGAM_HIPIIJMAPMN_OFFSET UNITYSDK_OFFSET(0x16B110E0)
#define ANCNKIFBGAM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B10C00)
#define ANCNKIFBGAM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B10B00)
#define ANCNKIFBGAM_JGKBEKEJJAP_OFFSET UNITYSDK_OFFSET(0x16B11120)
#define ANCNKIFBGAM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B10D00)
#define ANCNKIFBGAM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B10160)
#define ANCNKIFBGAM__CTOR_OFFSET UNITYSDK_OFFSET(0x16B10C50)

inline static constexpr unsigned int ANCNKIFBGAM_TypeDefinitionIndex = 9354;

class ANCNKIFBGAM
{
public:
	::Il2CppArray<::HAOIOBGONIJ*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::HAOIOBGONIJ*>*>* DFKFICNPDFF; // 0x28
	::LAGKAEBEOAC KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCNKIFBGAM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCNKIFBGAM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ANCNKIFBGAM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + ANCNKIFBGAM_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCNKIFBGAM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCNKIFBGAM_HLAKNAIHFME_OFFSET))(this);
	}

	::HAOIOBGONIJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HAOIOBGONIJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANCNKIFBGAM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::HAOIOBGONIJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HAOIOBGONIJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANCNKIFBGAM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::String* HIPIIJMAPMN(::System::Int32 KFEGJCOBJOE)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANCNKIFBGAM_HIPIIJMAPMN_OFFSET))(this, KFEGJCOBJOE);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HAOIOBGONIJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HAOIOBGONIJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCNKIFBGAM_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HAOIOBGONIJ*>* JGKBEKEJJAP(::System::Int32 PGKEPLGNGCH)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::HAOIOBGONIJ*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANCNKIFBGAM_JGKBEKEJJAP_OFFSET))(this, PGKEPLGNGCH);
	}
};
