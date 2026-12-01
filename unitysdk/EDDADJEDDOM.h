#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEAHDBCHCNC.h"

class IDPOEIGJGBM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EDDADJEDDOM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F99130)
#define EDDADJEDDOM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F993C0)
#define EDDADJEDDOM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F99340)
#define EDDADJEDDOM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F990F0)
#define EDDADJEDDOM__CTOR_OFFSET UNITYSDK_OFFSET(0x17F99410)

inline static constexpr unsigned int EDDADJEDDOM_TypeDefinitionIndex = 17457;

class EDDADJEDDOM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::IDPOEIGJGBM*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::KEAHDBCHCNC KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDADJEDDOM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDADJEDDOM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EDDADJEDDOM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDADJEDDOM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDADJEDDOM_HLAKNAIHFME_OFFSET))(this);
	}
};
