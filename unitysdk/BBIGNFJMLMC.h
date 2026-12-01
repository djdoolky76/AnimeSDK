#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIBOFFJMLID.h"

class KEKMFNCDJIF;
namespace System { class String; }

#define BBIGNFJMLMC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1527E050)
#define BBIGNFJMLMC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1527E100)
#define BBIGNFJMLMC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1527E0F0)
#define BBIGNFJMLMC_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x1527E160)
#define BBIGNFJMLMC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1527E010)
#define BBIGNFJMLMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1527E140)

inline static constexpr unsigned int BBIGNFJMLMC_TypeDefinitionIndex = 10700;

class BBIGNFJMLMC
{
public:
	::GIBOFFJMLID KCEHKENCMFF; // 0x20
	::KEKMFNCDJIF* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIGNFJMLMC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIGNFJMLMC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BBIGNFJMLMC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIGNFJMLMC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIGNFJMLMC_HLAKNAIHFME_OFFSET))(this);
	}

	::KEKMFNCDJIF* MGCCELPMHIG()
	{
		return ((::KEKMFNCDJIF*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIGNFJMLMC_MGCCELPMHIG_OFFSET))(this);
	}
};
