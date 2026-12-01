#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAAOMHCHBMI.h"

class JHOINIGLNFG;
namespace System { class String; }

#define BGFKLHMJLHG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19018680)
#define BGFKLHMJLHG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19018730)
#define BGFKLHMJLHG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19018720)
#define BGFKLHMJLHG_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x19018790)
#define BGFKLHMJLHG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19018640)
#define BGFKLHMJLHG__CTOR_OFFSET UNITYSDK_OFFSET(0x19018770)

inline static constexpr unsigned int BGFKLHMJLHG_TypeDefinitionIndex = 14156;

class BGFKLHMJLHG
{
public:
	::JAAOMHCHBMI KCEHKENCMFF; // 0x20
	::JHOINIGLNFG* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFKLHMJLHG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFKLHMJLHG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BGFKLHMJLHG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFKLHMJLHG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFKLHMJLHG_HLAKNAIHFME_OFFSET))(this);
	}

	::JHOINIGLNFG* MGCCELPMHIG()
	{
		return ((::JHOINIGLNFG*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFKLHMJLHG_MGCCELPMHIG_OFFSET))(this);
	}
};
