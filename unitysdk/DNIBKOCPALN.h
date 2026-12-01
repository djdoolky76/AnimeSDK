#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMEOONKJMEO.h"

class DOOONAIHKIJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DNIBKOCPALN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1861B2F0)
#define DNIBKOCPALN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1861B4B0)
#define DNIBKOCPALN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1861B4A0)
#define DNIBKOCPALN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1861B520)
#define DNIBKOCPALN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1861B2B0)
#define DNIBKOCPALN__CTOR_OFFSET UNITYSDK_OFFSET(0x1861B500)

inline static constexpr unsigned int DNIBKOCPALN_TypeDefinitionIndex = 13693;

class DNIBKOCPALN
{
public:
	::Il2CppArray<::DOOONAIHKIJ*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::IMEOONKJMEO KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNIBKOCPALN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNIBKOCPALN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DNIBKOCPALN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNIBKOCPALN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNIBKOCPALN_HLAKNAIHFME_OFFSET))(this);
	}

	::DOOONAIHKIJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DOOONAIHKIJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNIBKOCPALN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
