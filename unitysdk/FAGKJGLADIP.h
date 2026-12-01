#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPOAICADHCG.h"

class LFMDEMLPNMO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FAGKJGLADIP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17B0C840)
#define FAGKJGLADIP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17B0D430)
#define FAGKJGLADIP_FAGNEEIMDGG_OFFSET UNITYSDK_OFFSET(0x17B0CB70)
#define FAGKJGLADIP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17B0CF80)
#define FAGKJGLADIP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17B0CAD0)
#define FAGKJGLADIP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17B0CA50)
#define FAGKJGLADIP_IAEDHJHNPMO_OFFSET UNITYSDK_OFFSET(0x17B0D020)
#define FAGKJGLADIP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17B0D5F0)
#define FAGKJGLADIP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17B0C800)
#define FAGKJGLADIP__CTOR_OFFSET UNITYSDK_OFFSET(0x17B0CB20)

inline static constexpr unsigned int FAGKJGLADIP_TypeDefinitionIndex = 10402;

class FAGKJGLADIP
{
public:
	::GPOAICADHCG KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::LFMDEMLPNMO*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAGKJGLADIP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAGKJGLADIP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FAGKJGLADIP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAGKJGLADIP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAGKJGLADIP_HLAKNAIHFME_OFFSET))(this);
	}

	::LFMDEMLPNMO* FAGNEEIMDGG()
	{
		return ((::LFMDEMLPNMO*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAGKJGLADIP_FAGNEEIMDGG_OFFSET))(this);
	}

	::LFMDEMLPNMO* IAEDHJHNPMO()
	{
		return ((::LFMDEMLPNMO*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAGKJGLADIP_IAEDHJHNPMO_OFFSET))(this);
	}

	::LFMDEMLPNMO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LFMDEMLPNMO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAGKJGLADIP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::LFMDEMLPNMO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LFMDEMLPNMO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAGKJGLADIP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LFMDEMLPNMO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LFMDEMLPNMO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAGKJGLADIP_HEOCKCBIPIM_OFFSET))(this);
	}
};
