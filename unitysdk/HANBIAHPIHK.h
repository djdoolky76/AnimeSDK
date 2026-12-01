#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDCFBPCHMOB.h"

class GBNDHAJKBAC;
namespace System { class String; }

#define HANBIAHPIHK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x176F18B0)
#define HANBIAHPIHK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x176F1960)
#define HANBIAHPIHK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x176F1950)
#define HANBIAHPIHK_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x176F19C0)
#define HANBIAHPIHK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x176F1870)
#define HANBIAHPIHK__CTOR_OFFSET UNITYSDK_OFFSET(0x176F19A0)

inline static constexpr unsigned int HANBIAHPIHK_TypeDefinitionIndex = 13723;

class HANBIAHPIHK
{
public:
	::MDCFBPCHMOB KCEHKENCMFF; // 0x20
	::GBNDHAJKBAC* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HANBIAHPIHK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HANBIAHPIHK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HANBIAHPIHK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HANBIAHPIHK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HANBIAHPIHK_HLAKNAIHFME_OFFSET))(this);
	}

	::GBNDHAJKBAC* MGCCELPMHIG()
	{
		return ((::GBNDHAJKBAC*(*)(::PVOID))((::PBYTE)hIl2Cpp + HANBIAHPIHK_MGCCELPMHIG_OFFSET))(this);
	}
};
