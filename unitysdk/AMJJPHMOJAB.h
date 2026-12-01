#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNJOAGLBDMJ.h"

class DOBHLNGPNOB;
namespace System { class String; }

#define AMJJPHMOJAB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CD7C90)
#define AMJJPHMOJAB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CD7D40)
#define AMJJPHMOJAB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CD7D30)
#define AMJJPHMOJAB_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x16CD7DA0)
#define AMJJPHMOJAB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CD7C50)
#define AMJJPHMOJAB__CTOR_OFFSET UNITYSDK_OFFSET(0x16CD7D80)

inline static constexpr unsigned int AMJJPHMOJAB_TypeDefinitionIndex = 15938;

class AMJJPHMOJAB
{
public:
	::CNJOAGLBDMJ KCEHKENCMFF; // 0x20
	::DOBHLNGPNOB* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJJPHMOJAB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJJPHMOJAB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMJJPHMOJAB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJJPHMOJAB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJJPHMOJAB_HLAKNAIHFME_OFFSET))(this);
	}

	::DOBHLNGPNOB* MGCCELPMHIG()
	{
		return ((::DOBHLNGPNOB*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJJPHMOJAB_MGCCELPMHIG_OFFSET))(this);
	}
};
