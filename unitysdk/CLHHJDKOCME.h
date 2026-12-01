#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFPGNLIMLFB.h"

class KNDGOCENFFB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CLHHJDKOCME_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1528DC80)
#define CLHHJDKOCME_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1528E0F0)
#define CLHHJDKOCME_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1528DFB0)
#define CLHHJDKOCME_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1528DF10)
#define CLHHJDKOCME_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1528DE90)
#define CLHHJDKOCME_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1528E2B0)
#define CLHHJDKOCME_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1528DC40)
#define CLHHJDKOCME__CTOR_OFFSET UNITYSDK_OFFSET(0x1528DF60)

inline static constexpr unsigned int CLHHJDKOCME_TypeDefinitionIndex = 12781;

class CLHHJDKOCME
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::KNDGOCENFFB*>* LHGKCHCNPEH; // 0x30
	::PFPGNLIMLFB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHHJDKOCME__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHHJDKOCME_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CLHHJDKOCME_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHHJDKOCME_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHHJDKOCME_HLAKNAIHFME_OFFSET))(this);
	}

	::Il2CppArray<::KNDGOCENFFB*>* HEOCKCBIPIM(::System::Int32 KFKJIFEFFID)
	{
		return ((::Il2CppArray<::KNDGOCENFFB*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CLHHJDKOCME_HEOCKCBIPIM_OFFSET))(this, KFKJIFEFFID);
	}

	::KNDGOCENFFB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KNDGOCENFFB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CLHHJDKOCME_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::KNDGOCENFFB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KNDGOCENFFB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CLHHJDKOCME_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
