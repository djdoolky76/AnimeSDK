#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIKFIOLPOHI.h"

class MDDKMDKGBMC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OIKIACAJGII_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F72A9F0)
#define OIKIACAJGII_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F72AC80)
#define OIKIACAJGII_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F72AC00)
#define OIKIACAJGII_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F72ACD0)
#define OIKIACAJGII_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F72A9B0)
#define OIKIACAJGII__CTOR_OFFSET UNITYSDK_OFFSET(0x1F72A960)

inline static constexpr unsigned int OIKIACAJGII_TypeDefinitionIndex = 11491;

class OIKIACAJGII
{
public:
	::FIKFIOLPOHI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::MDDKMDKGBMC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKIACAJGII__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKIACAJGII_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OIKIACAJGII_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKIACAJGII_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKIACAJGII_HLAKNAIHFME_OFFSET))(this);
	}

	::MDDKMDKGBMC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MDDKMDKGBMC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OIKIACAJGII_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
