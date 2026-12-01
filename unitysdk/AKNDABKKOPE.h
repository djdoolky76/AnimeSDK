#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNLMFDAAAIJ.h"

class EMGCKELHMEF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AKNDABKKOPE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17ACCFB0)
#define AKNDABKKOPE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17ACD240)
#define AKNDABKKOPE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17ACD1C0)
#define AKNDABKKOPE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17ACD2E0)
#define AKNDABKKOPE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17ACCF70)
#define AKNDABKKOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x17ACD290)

inline static constexpr unsigned int AKNDABKKOPE_TypeDefinitionIndex = 16049;

class AKNDABKKOPE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::MNLMFDAAAIJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::EMGCKELHMEF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKNDABKKOPE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKNDABKKOPE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AKNDABKKOPE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKNDABKKOPE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKNDABKKOPE_HLAKNAIHFME_OFFSET))(this);
	}

	::EMGCKELHMEF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EMGCKELHMEF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKNDABKKOPE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
