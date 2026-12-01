#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFAGBEAPACO.h"

class GDKCEFJNADB;
namespace System { class String; }

#define BGFHOHFAEEF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19018500)
#define BGFHOHFAEEF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190185C0)
#define BGFHOHFAEEF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190185B0)
#define BGFHOHFAEEF_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x19018620)
#define BGFHOHFAEEF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190184C0)
#define BGFHOHFAEEF__CTOR_OFFSET UNITYSDK_OFFSET(0x19018600)

inline static constexpr unsigned int BGFHOHFAEEF_TypeDefinitionIndex = 11178;

class BGFHOHFAEEF
{
public:
	::NFAGBEAPACO KCEHKENCMFF; // 0x20
	::GDKCEFJNADB* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFHOHFAEEF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFHOHFAEEF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BGFHOHFAEEF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFHOHFAEEF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFHOHFAEEF_HLAKNAIHFME_OFFSET))(this);
	}

	::GDKCEFJNADB* MGCCELPMHIG()
	{
		return ((::GDKCEFJNADB*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFHOHFAEEF_MGCCELPMHIG_OFFSET))(this);
	}
};
