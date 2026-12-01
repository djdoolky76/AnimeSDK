#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJHHFBHNMCM.h"

class CKJOLDMJKPB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KBLIFMPIEEJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17828AA0)
#define KBLIFMPIEEJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17828D30)
#define KBLIFMPIEEJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17828CB0)
#define KBLIFMPIEEJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17828D80)
#define KBLIFMPIEEJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17828A60)
#define KBLIFMPIEEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17828A10)

inline static constexpr unsigned int KBLIFMPIEEJ_TypeDefinitionIndex = 12967;

class KBLIFMPIEEJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::CKJOLDMJKPB*>* LHGKCHCNPEH; // 0x30
	::FJHHFBHNMCM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBLIFMPIEEJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBLIFMPIEEJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KBLIFMPIEEJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBLIFMPIEEJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBLIFMPIEEJ_HLAKNAIHFME_OFFSET))(this);
	}

	::CKJOLDMJKPB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CKJOLDMJKPB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KBLIFMPIEEJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
