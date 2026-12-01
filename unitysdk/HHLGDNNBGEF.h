#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLEDFFLHJAE.h"

class AGNKHOOOLEM;
namespace System { class String; }

#define HHLGDNNBGEF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D3A850)
#define HHLGDNNBGEF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D3A900)
#define HHLGDNNBGEF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D3A8F0)
#define HHLGDNNBGEF_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x18D3A960)
#define HHLGDNNBGEF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D3A810)
#define HHLGDNNBGEF__CTOR_OFFSET UNITYSDK_OFFSET(0x18D3A940)

inline static constexpr unsigned int HHLGDNNBGEF_TypeDefinitionIndex = 9831;

class HHLGDNNBGEF
{
public:
	::AGNKHOOOLEM* BMGHOAPOMMH; // 0x20
	::FLEDFFLHJAE KCEHKENCMFF; // 0x28
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHLGDNNBGEF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHLGDNNBGEF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HHLGDNNBGEF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHLGDNNBGEF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHLGDNNBGEF_HLAKNAIHFME_OFFSET))(this);
	}

	::AGNKHOOOLEM* MGCCELPMHIG()
	{
		return ((::AGNKHOOOLEM*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHLGDNNBGEF_MGCCELPMHIG_OFFSET))(this);
	}
};
