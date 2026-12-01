#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFLOGMGONGC.h"

class AAHPODMHNJB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HJDOFHFPJFG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141CF7F0)
#define HJDOFHFPJFG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141CFA80)
#define HJDOFHFPJFG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141CFA00)
#define HJDOFHFPJFG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141CFB20)
#define HJDOFHFPJFG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141CF7B0)
#define HJDOFHFPJFG__CTOR_OFFSET UNITYSDK_OFFSET(0x141CFAD0)

inline static constexpr unsigned int HJDOFHFPJFG_TypeDefinitionIndex = 11869;

class HJDOFHFPJFG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::AAHPODMHNJB*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::DFLOGMGONGC KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDOFHFPJFG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDOFHFPJFG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HJDOFHFPJFG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDOFHFPJFG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDOFHFPJFG_HLAKNAIHFME_OFFSET))(this);
	}

	::AAHPODMHNJB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AAHPODMHNJB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJDOFHFPJFG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
