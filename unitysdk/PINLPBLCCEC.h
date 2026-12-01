#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKMNJAMODIE.h"

class KBCOBPHGAAK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PINLPBLCCEC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F732E50)
#define PINLPBLCCEC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F7330E0)
#define PINLPBLCCEC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F733060)
#define PINLPBLCCEC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F733130)
#define PINLPBLCCEC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F732E10)
#define PINLPBLCCEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1F732DC0)

inline static constexpr unsigned int PINLPBLCCEC_TypeDefinitionIndex = 11803;

class PINLPBLCCEC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::KBCOBPHGAAK*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::CKMNJAMODIE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PINLPBLCCEC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PINLPBLCCEC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PINLPBLCCEC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PINLPBLCCEC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PINLPBLCCEC_HLAKNAIHFME_OFFSET))(this);
	}

	::KBCOBPHGAAK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KBCOBPHGAAK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PINLPBLCCEC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
