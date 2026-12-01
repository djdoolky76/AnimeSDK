#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAHLNODFIOF.h"

class GKLPPJCNNKA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JKIHLHFBFAH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1824D110)
#define JKIHLHFBFAH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1824D3A0)
#define JKIHLHFBFAH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1824D320)
#define JKIHLHFBFAH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1824D440)
#define JKIHLHFBFAH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1824D0D0)
#define JKIHLHFBFAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1824D3F0)

inline static constexpr unsigned int JKIHLHFBFAH_TypeDefinitionIndex = 11098;

class JKIHLHFBFAH
{
public:
	::Il2CppArray<::GKLPPJCNNKA*>* LHGKCHCNPEH; // 0x20
	::BAHLNODFIOF KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKIHLHFBFAH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKIHLHFBFAH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JKIHLHFBFAH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKIHLHFBFAH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKIHLHFBFAH_HLAKNAIHFME_OFFSET))(this);
	}

	::GKLPPJCNNKA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GKLPPJCNNKA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKIHLHFBFAH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
