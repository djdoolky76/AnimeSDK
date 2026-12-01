#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIFOPHPELHM.h"

class JDKDNMPFHFN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KAIFMEMLMKC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1811F5F0)
#define KAIFMEMLMKC_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x1811F9C0)
#define KAIFMEMLMKC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1811FC80)
#define KAIFMEMLMKC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1811F8F0)
#define KAIFMEMLMKC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1811F840)
#define KAIFMEMLMKC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1811FA20)
#define KAIFMEMLMKC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1811F5B0)
#define KAIFMEMLMKC__CTOR_OFFSET UNITYSDK_OFFSET(0x1811F970)

inline static constexpr unsigned int KAIFMEMLMKC_TypeDefinitionIndex = 49952;

class KAIFMEMLMKC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x20
	::HIFOPHPELHM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::JDKDNMPFHFN*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIFMEMLMKC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIFMEMLMKC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KAIFMEMLMKC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIFMEMLMKC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIFMEMLMKC_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIFMEMLMKC_DCPBKDONDPA_OFFSET))(this);
	}

	::JDKDNMPFHFN* KEPAGLBPLBM(::System::Int32 LODGKPNOLLI)
	{
		return ((::JDKDNMPFHFN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KAIFMEMLMKC_KEPAGLBPLBM_OFFSET))(this, LODGKPNOLLI);
	}

	::JDKDNMPFHFN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JDKDNMPFHFN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KAIFMEMLMKC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
