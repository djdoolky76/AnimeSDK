#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGJEIHGKBCA.h"

class NEFEEBDABCA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LALDHOADGPE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158D17D0)
#define LALDHOADGPE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158D1A60)
#define LALDHOADGPE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158D19E0)
#define LALDHOADGPE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158D1790)
#define LALDHOADGPE__CTOR_OFFSET UNITYSDK_OFFSET(0x158D1AB0)

inline static constexpr unsigned int LALDHOADGPE_TypeDefinitionIndex = 14725;

class LALDHOADGPE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::NEFEEBDABCA*>* LHGKCHCNPEH; // 0x28
	::NGJEIHGKBCA KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LALDHOADGPE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LALDHOADGPE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LALDHOADGPE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LALDHOADGPE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LALDHOADGPE_HLAKNAIHFME_OFFSET))(this);
	}
};
