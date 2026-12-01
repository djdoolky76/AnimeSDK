#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOGEJDBLEMP.h"

class EMCDKAJCMKA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NIHHABEMEAE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB7B7E0)
#define NIHHABEMEAE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB7BA70)
#define NIHHABEMEAE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB7B9F0)
#define NIHHABEMEAE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB7BAC0)
#define NIHHABEMEAE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB7B7A0)
#define NIHHABEMEAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB7B750)

inline static constexpr unsigned int NIHHABEMEAE_TypeDefinitionIndex = 17944;

class NIHHABEMEAE
{
public:
	::DOGEJDBLEMP KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::EMCDKAJCMKA*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHHABEMEAE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHHABEMEAE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NIHHABEMEAE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHHABEMEAE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHHABEMEAE_HLAKNAIHFME_OFFSET))(this);
	}

	::EMCDKAJCMKA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EMCDKAJCMKA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NIHHABEMEAE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
