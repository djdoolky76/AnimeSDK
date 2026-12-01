#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace MoleMole { class UIInLevelAbyssS2ArtifactPurityPopWindowController; }
namespace System { class Action; }

#define CLDDHNNCOOK_EBICGIIILMK_OFFSET UNITYSDK_OFFSET(0x18384B70)
#define CLDDHNNCOOK_EIHLHAHOKEK_OFFSET UNITYSDK_OFFSET(0x18384BB0)
#define CLDDHNNCOOK_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x18384CA0)
#define CLDDHNNCOOK_GHDNEFIAOHA_OFFSET UNITYSDK_OFFSET(0x18384C50)
#define CLDDHNNCOOK_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x18384BF0)
#define CLDDHNNCOOK_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x18384960)
#define CLDDHNNCOOK_OGPJKPCILKN_OFFSET UNITYSDK_OFFSET(0x18384950)
#define CLDDHNNCOOK__CTOR_OFFSET UNITYSDK_OFFSET(0x18384C90)

inline static constexpr unsigned int CLDDHNNCOOK_TypeDefinitionIndex = 70638;

class CLDDHNNCOOK : public ::System::Object
{
public:
	::LLCDNGJDBDO* ADOKKKNIDHA; // 0x10
	::MoleMole::UIInLevelAbyssS2ArtifactPurityPopWindowController* IKDMCLHHOGG; // 0x18
	::LLCDNGJDBDO* NFHCOFDCGKG; // 0x20
	::System::Boolean POMMGPPDGPE; // 0x28
	::System::Boolean ONOFMMIHDLL; // 0x29

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLDDHNNCOOK__CTOR_OFFSET))(this);
	}

	::System::Boolean OGPJKPCILKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLDDHNNCOOK_OGPJKPCILKN_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CLDDHNNCOOK_NEEPDNJDOEE_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void EBICGIIILMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLDDHNNCOOK_EBICGIIILMK_OFFSET))(this);
	}

	::System::Int32 EIHLHAHOKEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLDDHNNCOOK_EIHLHAHOKEK_OFFSET))(this);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLDDHNNCOOK_MHGIDGOENNI_OFFSET))(this);
	}

	::System::Void GHDNEFIAOHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLDDHNNCOOK_GHDNEFIAOHA_OFFSET))(this);
	}

	static ::CLDDHNNCOOK* FCMCFAJKCED(::LLCDNGJDBDO* MIFMOHIGBID, ::LLCDNGJDBDO* IMOIDPPLCGG)
	{
		return ((::CLDDHNNCOOK*(*)(::LLCDNGJDBDO*, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + CLDDHNNCOOK_FCMCFAJKCED_OFFSET))(MIFMOHIGBID, IMOIDPPLCGG);
	}
};
