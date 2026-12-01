#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCJFHDBKAOG.h"

class BIFNMALFHMN;
namespace System { class String; }

#define EPICNJDJCFG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1903E580)
#define EPICNJDJCFG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1903E630)
#define EPICNJDJCFG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1903E620)
#define EPICNJDJCFG_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x1903E690)
#define EPICNJDJCFG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1903E540)
#define EPICNJDJCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1903E670)

inline static constexpr unsigned int EPICNJDJCFG_TypeDefinitionIndex = 9755;

class EPICNJDJCFG
{
public:
	::BIFNMALFHMN* BMGHOAPOMMH; // 0x20
	::BCJFHDBKAOG KCEHKENCMFF; // 0x28
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPICNJDJCFG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPICNJDJCFG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EPICNJDJCFG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPICNJDJCFG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPICNJDJCFG_HLAKNAIHFME_OFFSET))(this);
	}

	::BIFNMALFHMN* MGCCELPMHIG()
	{
		return ((::BIFNMALFHMN*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPICNJDJCFG_MGCCELPMHIG_OFFSET))(this);
	}
};
