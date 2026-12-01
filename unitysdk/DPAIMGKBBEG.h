#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OIJIHBNGHFG.h"

class KFJFEIEKJPN;
namespace System { class String; }

#define DPAIMGKBBEG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x152995A0)
#define DPAIMGKBBEG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15299650)
#define DPAIMGKBBEG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15299640)
#define DPAIMGKBBEG_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x152996B0)
#define DPAIMGKBBEG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15299560)
#define DPAIMGKBBEG__CTOR_OFFSET UNITYSDK_OFFSET(0x15299690)

inline static constexpr unsigned int DPAIMGKBBEG_TypeDefinitionIndex = 17990;

class DPAIMGKBBEG
{
public:
	::KFJFEIEKJPN* BMGHOAPOMMH; // 0x20
	::OIJIHBNGHFG KCEHKENCMFF; // 0x28
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAIMGKBBEG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAIMGKBBEG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DPAIMGKBBEG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAIMGKBBEG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAIMGKBBEG_HLAKNAIHFME_OFFSET))(this);
	}

	::KFJFEIEKJPN* MGCCELPMHIG()
	{
		return ((::KFJFEIEKJPN*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAIMGKBBEG_MGCCELPMHIG_OFFSET))(this);
	}
};
