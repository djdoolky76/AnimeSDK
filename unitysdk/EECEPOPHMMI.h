#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PCADANPADPF.h"

class AIFJBBJOBLK;
namespace System { class String; }

#define EECEPOPHMMI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1798B090)
#define EECEPOPHMMI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1798B140)
#define EECEPOPHMMI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1798B130)
#define EECEPOPHMMI_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x1798B1A0)
#define EECEPOPHMMI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1798B050)
#define EECEPOPHMMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1798B180)

inline static constexpr unsigned int EECEPOPHMMI_TypeDefinitionIndex = 11662;

class EECEPOPHMMI
{
public:
	::AIFJBBJOBLK* BMGHOAPOMMH; // 0x20
	::PCADANPADPF KCEHKENCMFF; // 0x28
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EECEPOPHMMI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EECEPOPHMMI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EECEPOPHMMI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EECEPOPHMMI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EECEPOPHMMI_HLAKNAIHFME_OFFSET))(this);
	}

	::AIFJBBJOBLK* MGCCELPMHIG()
	{
		return ((::AIFJBBJOBLK*(*)(::PVOID))((::PBYTE)hIl2Cpp + EECEPOPHMMI_MGCCELPMHIG_OFFSET))(this);
	}
};
