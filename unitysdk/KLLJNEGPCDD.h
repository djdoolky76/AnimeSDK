#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMGDKHKGMIP.h"

class BEOCCCGKGMJ;
namespace System { class String; }

#define KLLJNEGPCDD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1771CA70)
#define KLLJNEGPCDD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1771CB30)
#define KLLJNEGPCDD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1771CB20)
#define KLLJNEGPCDD_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x1771CB90)
#define KLLJNEGPCDD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1771CA30)
#define KLLJNEGPCDD__CTOR_OFFSET UNITYSDK_OFFSET(0x1771CB70)

inline static constexpr unsigned int KLLJNEGPCDD_TypeDefinitionIndex = 14580;

class KLLJNEGPCDD
{
public:
	::AMGDKHKGMIP KCEHKENCMFF; // 0x20
	::BEOCCCGKGMJ* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLJNEGPCDD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLJNEGPCDD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KLLJNEGPCDD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLJNEGPCDD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLJNEGPCDD_HLAKNAIHFME_OFFSET))(this);
	}

	::BEOCCCGKGMJ* MGCCELPMHIG()
	{
		return ((::BEOCCCGKGMJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLJNEGPCDD_MGCCELPMHIG_OFFSET))(this);
	}
};
