#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOIDKECGABG.h"

class MELBBGKDFDE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DIOMKKAFPKK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190BE260)
#define DIOMKKAFPKK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190BE4F0)
#define DIOMKKAFPKK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190BE470)
#define DIOMKKAFPKK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190BE540)
#define DIOMKKAFPKK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190BE220)
#define DIOMKKAFPKK__CTOR_OFFSET UNITYSDK_OFFSET(0x190BE1D0)

inline static constexpr unsigned int DIOMKKAFPKK_TypeDefinitionIndex = 9260;

class DIOMKKAFPKK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::JOIDKECGABG KCEHKENCMFF; // 0x28
	::Il2CppArray<::MELBBGKDFDE*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIOMKKAFPKK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIOMKKAFPKK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DIOMKKAFPKK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIOMKKAFPKK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIOMKKAFPKK_HLAKNAIHFME_OFFSET))(this);
	}

	::MELBBGKDFDE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MELBBGKDFDE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DIOMKKAFPKK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
