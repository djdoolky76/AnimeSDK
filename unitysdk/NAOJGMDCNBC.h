#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKJIDNHLADJ.h"

class EHILFKEKBIP;
namespace System { class String; }

#define NAOJGMDCNBC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB35060)
#define NAOJGMDCNBC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB35110)
#define NAOJGMDCNBC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB35100)
#define NAOJGMDCNBC_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x1EB35170)
#define NAOJGMDCNBC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB35020)
#define NAOJGMDCNBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB35150)

inline static constexpr unsigned int NAOJGMDCNBC_TypeDefinitionIndex = 13793;

class NAOJGMDCNBC
{
public:
	::EHILFKEKBIP* BMGHOAPOMMH; // 0x20
	::OKJIDNHLADJ KCEHKENCMFF; // 0x28
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAOJGMDCNBC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAOJGMDCNBC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NAOJGMDCNBC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAOJGMDCNBC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAOJGMDCNBC_HLAKNAIHFME_OFFSET))(this);
	}

	::EHILFKEKBIP* MGCCELPMHIG()
	{
		return ((::EHILFKEKBIP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAOJGMDCNBC_MGCCELPMHIG_OFFSET))(this);
	}
};
