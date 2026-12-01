#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFEIBEKMJMB.h"

class OGHMHMCMGMH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CKGHCGHPFOP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14597620)
#define CKGHCGHPFOP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145978B0)
#define CKGHCGHPFOP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14597830)
#define CKGHCGHPFOP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14597950)
#define CKGHCGHPFOP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145975E0)
#define CKGHCGHPFOP__CTOR_OFFSET UNITYSDK_OFFSET(0x14597900)

inline static constexpr unsigned int CKGHCGHPFOP_TypeDefinitionIndex = 13149;

class CKGHCGHPFOP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::OGHMHMCMGMH*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::FFEIBEKMJMB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGHCGHPFOP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGHCGHPFOP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CKGHCGHPFOP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGHCGHPFOP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGHCGHPFOP_HLAKNAIHFME_OFFSET))(this);
	}

	::OGHMHMCMGMH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OGHMHMCMGMH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CKGHCGHPFOP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
