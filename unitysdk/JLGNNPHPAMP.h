#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHMHHLIJMFC.h"

class ANMJHGFNABM;
namespace System { class String; }

#define JLGNNPHPAMP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C489B0)
#define JLGNNPHPAMP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C48A60)
#define JLGNNPHPAMP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C48A50)
#define JLGNNPHPAMP_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x16C48AC0)
#define JLGNNPHPAMP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C48970)
#define JLGNNPHPAMP__CTOR_OFFSET UNITYSDK_OFFSET(0x16C48AA0)

inline static constexpr unsigned int JLGNNPHPAMP_TypeDefinitionIndex = 15851;

class JLGNNPHPAMP
{
public:
	::ANMJHGFNABM* BMGHOAPOMMH; // 0x20
	::AHMHHLIJMFC KCEHKENCMFF; // 0x28
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGNNPHPAMP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGNNPHPAMP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JLGNNPHPAMP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGNNPHPAMP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGNNPHPAMP_HLAKNAIHFME_OFFSET))(this);
	}

	::ANMJHGFNABM* MGCCELPMHIG()
	{
		return ((::ANMJHGFNABM*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGNNPHPAMP_MGCCELPMHIG_OFFSET))(this);
	}
};
