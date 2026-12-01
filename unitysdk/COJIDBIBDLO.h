#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJBFCOILDHC.h"

class HPLHDLKAAHD;
namespace System { class String; }

#define COJIDBIBDLO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1933C120)
#define COJIDBIBDLO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1933C1D0)
#define COJIDBIBDLO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1933C1C0)
#define COJIDBIBDLO_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x1933C230)
#define COJIDBIBDLO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1933C0E0)
#define COJIDBIBDLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1933C210)

inline static constexpr unsigned int COJIDBIBDLO_TypeDefinitionIndex = 12300;

class COJIDBIBDLO
{
public:
	::CJBFCOILDHC KCEHKENCMFF; // 0x20
	::HPLHDLKAAHD* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COJIDBIBDLO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COJIDBIBDLO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + COJIDBIBDLO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COJIDBIBDLO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COJIDBIBDLO_HLAKNAIHFME_OFFSET))(this);
	}

	::HPLHDLKAAHD* MGCCELPMHIG()
	{
		return ((::HPLHDLKAAHD*(*)(::PVOID))((::PBYTE)hIl2Cpp + COJIDBIBDLO_MGCCELPMHIG_OFFSET))(this);
	}
};
