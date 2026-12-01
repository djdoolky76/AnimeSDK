#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOPPLDACCAE.h"

class MEPGLCHKJGI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LKJKAINJPNC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D237560)
#define LKJKAINJPNC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D2377F0)
#define LKJKAINJPNC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D237770)
#define LKJKAINJPNC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D237520)
#define LKJKAINJPNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D237840)

inline static constexpr unsigned int LKJKAINJPNC_TypeDefinitionIndex = 12622;

class LKJKAINJPNC
{
public:
	::Il2CppArray<::MEPGLCHKJGI*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::HOPPLDACCAE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKJKAINJPNC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKJKAINJPNC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LKJKAINJPNC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKJKAINJPNC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKJKAINJPNC_HLAKNAIHFME_OFFSET))(this);
	}
};
