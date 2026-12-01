#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKDGGKFPPPB.h"

class LPGMMAPJNIP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ECKCJANCNEI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145A71C0)
#define ECKCJANCNEI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145A7380)
#define ECKCJANCNEI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145A7370)
#define ECKCJANCNEI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145A7180)
#define ECKCJANCNEI__CTOR_OFFSET UNITYSDK_OFFSET(0x145A73D0)

inline static constexpr unsigned int ECKCJANCNEI_TypeDefinitionIndex = 14320;

class ECKCJANCNEI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::MKDGGKFPPPB KCEHKENCMFF; // 0x28
	::Il2CppArray<::LPGMMAPJNIP*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKCJANCNEI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKCJANCNEI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ECKCJANCNEI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKCJANCNEI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKCJANCNEI_HLAKNAIHFME_OFFSET))(this);
	}
};
