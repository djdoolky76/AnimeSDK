#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGFJCEALNOP.h"

class OEBKFAEIKHM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LJIKDNFEHDD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D6B530)
#define LJIKDNFEHDD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D6B6F0)
#define LJIKDNFEHDD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D6B6E0)
#define LJIKDNFEHDD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D6B4F0)
#define LJIKDNFEHDD__CTOR_OFFSET UNITYSDK_OFFSET(0x18D6B4D0)

inline static constexpr unsigned int LJIKDNFEHDD_TypeDefinitionIndex = 17674;

class LJIKDNFEHDD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::AGFJCEALNOP KCEHKENCMFF; // 0x28
	::Il2CppArray<::OEBKFAEIKHM*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJIKDNFEHDD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJIKDNFEHDD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LJIKDNFEHDD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJIKDNFEHDD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJIKDNFEHDD_HLAKNAIHFME_OFFSET))(this);
	}
};
