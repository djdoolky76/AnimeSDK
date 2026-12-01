#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGFOKCGONMP.h"

class EPNGLAMGMNK;
namespace System { class String; }

#define CGJIHCIPDCO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AE2450)
#define CGJIHCIPDCO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AE2500)
#define CGJIHCIPDCO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AE24F0)
#define CGJIHCIPDCO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AE2410)
#define CGJIHCIPDCO__CTOR_OFFSET UNITYSDK_OFFSET(0x17AE23F0)

inline static constexpr unsigned int CGJIHCIPDCO_TypeDefinitionIndex = 17487;

class CGJIHCIPDCO
{
public:
	::EPNGLAMGMNK* BMGHOAPOMMH; // 0x20
	::JGFOKCGONMP KCEHKENCMFF; // 0x28
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGJIHCIPDCO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGJIHCIPDCO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CGJIHCIPDCO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGJIHCIPDCO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGJIHCIPDCO_HLAKNAIHFME_OFFSET))(this);
	}
};
