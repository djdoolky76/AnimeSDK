#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALGLKNDJFJL.h"

class ODPBCOCJFKA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EAPGBGHCEIJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1529A790)
#define EAPGBGHCEIJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1529AA20)
#define EAPGBGHCEIJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1529A9A0)
#define EAPGBGHCEIJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1529A750)
#define EAPGBGHCEIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1529AA70)

inline static constexpr unsigned int EAPGBGHCEIJ_TypeDefinitionIndex = 11978;

class EAPGBGHCEIJ
{
public:
	::Il2CppArray<::ODPBCOCJFKA*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::ALGLKNDJFJL KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAPGBGHCEIJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAPGBGHCEIJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EAPGBGHCEIJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAPGBGHCEIJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAPGBGHCEIJ_HLAKNAIHFME_OFFSET))(this);
	}
};
