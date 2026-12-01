#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGPOCOAKHMH.h"

class FLKBADJFCEF;
namespace System { class String; }

#define FBLPPCMFPLC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168B6A30)
#define FBLPPCMFPLC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168B6AE0)
#define FBLPPCMFPLC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168B6AD0)
#define FBLPPCMFPLC_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x168B6B40)
#define FBLPPCMFPLC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168B69F0)
#define FBLPPCMFPLC__CTOR_OFFSET UNITYSDK_OFFSET(0x168B6B20)

inline static constexpr unsigned int FBLPPCMFPLC_TypeDefinitionIndex = 10341;

class FBLPPCMFPLC
{
public:
	::OGPOCOAKHMH KCEHKENCMFF; // 0x20
	::FLKBADJFCEF* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLPPCMFPLC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLPPCMFPLC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FBLPPCMFPLC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLPPCMFPLC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLPPCMFPLC_HLAKNAIHFME_OFFSET))(this);
	}

	::FLKBADJFCEF* MGCCELPMHIG()
	{
		return ((::FLKBADJFCEF*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLPPCMFPLC_MGCCELPMHIG_OFFSET))(this);
	}
};
