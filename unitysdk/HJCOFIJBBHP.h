#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAKGPEIGANM.h"

class KPDGEHGNBGG;
namespace System { class String; }

#define HJCOFIJBBHP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x176F5E70)
#define HJCOFIJBBHP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x176F5F30)
#define HJCOFIJBBHP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x176F5F20)
#define HJCOFIJBBHP_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x176F5F90)
#define HJCOFIJBBHP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x176F5E30)
#define HJCOFIJBBHP__CTOR_OFFSET UNITYSDK_OFFSET(0x176F5F70)

inline static constexpr unsigned int HJCOFIJBBHP_TypeDefinitionIndex = 11756;

class HJCOFIJBBHP
{
public:
	::BAKGPEIGANM KCEHKENCMFF; // 0x20
	::KPDGEHGNBGG* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCOFIJBBHP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCOFIJBBHP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HJCOFIJBBHP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCOFIJBBHP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCOFIJBBHP_HLAKNAIHFME_OFFSET))(this);
	}

	::KPDGEHGNBGG* MGCCELPMHIG()
	{
		return ((::KPDGEHGNBGG*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCOFIJBBHP_MGCCELPMHIG_OFFSET))(this);
	}
};
