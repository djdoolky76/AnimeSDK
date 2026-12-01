#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFIIIOCOIMP.h"
#include "unitysdk/NFGKKPDJMBA.h"

class ICPJMNIANOI;
namespace System { class String; }

#define DLIELBHOJPP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1934C8A0)
#define DLIELBHOJPP_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1934C970)
#define DLIELBHOJPP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1934CAC0)
#define DLIELBHOJPP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1934C960)
#define DLIELBHOJPP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1934C860)
#define DLIELBHOJPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1934CB00)

inline static constexpr unsigned int DLIELBHOJPP_TypeDefinitionIndex = 12865;

class DLIELBHOJPP
{
public:
	::HFIIIOCOIMP KCEHKENCMFF; // 0x20
	::ICPJMNIANOI* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLIELBHOJPP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLIELBHOJPP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DLIELBHOJPP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLIELBHOJPP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + DLIELBHOJPP_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLIELBHOJPP_HLAKNAIHFME_OFFSET))(this);
	}
};
