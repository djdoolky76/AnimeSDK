#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEGKPILHIBP.h"

class CEPBHMFPJKD;
namespace System { class String; }

#define AGFJEJPJFHK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AC84C0)
#define AGFJEJPJFHK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AC8570)
#define AGFJEJPJFHK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AC8560)
#define AGFJEJPJFHK_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x17AC85D0)
#define AGFJEJPJFHK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AC8480)
#define AGFJEJPJFHK__CTOR_OFFSET UNITYSDK_OFFSET(0x17AC85B0)

inline static constexpr unsigned int AGFJEJPJFHK_TypeDefinitionIndex = 13711;

class AGFJEJPJFHK
{
public:
	::CEGKPILHIBP KCEHKENCMFF; // 0x20
	::CEPBHMFPJKD* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFJEJPJFHK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFJEJPJFHK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AGFJEJPJFHK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFJEJPJFHK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFJEJPJFHK_HLAKNAIHFME_OFFSET))(this);
	}

	::CEPBHMFPJKD* MGCCELPMHIG()
	{
		return ((::CEPBHMFPJKD*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFJEJPJFHK_MGCCELPMHIG_OFFSET))(this);
	}
};
