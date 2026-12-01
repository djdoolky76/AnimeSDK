#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFJGHPPNDDL.h"

class JBHDKJCLKPO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PKGBHCIKFFP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D26DB10)
#define PKGBHCIKFFP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D26DCD0)
#define PKGBHCIKFFP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D26DCC0)
#define PKGBHCIKFFP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D26DAD0)
#define PKGBHCIKFFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D26DD20)

inline static constexpr unsigned int PKGBHCIKFFP_TypeDefinitionIndex = 12472;

class PKGBHCIKFFP
{
public:
	::Il2CppArray<::JBHDKJCLKPO*>* LHGKCHCNPEH; // 0x20
	::OFJGHPPNDDL KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGBHCIKFFP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGBHCIKFFP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PKGBHCIKFFP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGBHCIKFFP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGBHCIKFFP_HLAKNAIHFME_OFFSET))(this);
	}
};
