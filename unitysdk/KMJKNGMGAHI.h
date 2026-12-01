#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace MoleMole { class UIInLevelAbyssS2ArtifactDisappearPopWindowController; }
namespace System { class Action; }

#define KMJKNGMGAHI_EBICGIIILMK_OFFSET UNITYSDK_OFFSET(0x18158AD0)
#define KMJKNGMGAHI_EIHLHAHOKEK_OFFSET UNITYSDK_OFFSET(0x18158B10)
#define KMJKNGMGAHI_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x18158C00)
#define KMJKNGMGAHI_GHDNEFIAOHA_OFFSET UNITYSDK_OFFSET(0x18158BB0)
#define KMJKNGMGAHI_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x18158B50)
#define KMJKNGMGAHI_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x181588D0)
#define KMJKNGMGAHI_OGPJKPCILKN_OFFSET UNITYSDK_OFFSET(0x181588C0)
#define KMJKNGMGAHI__CTOR_OFFSET UNITYSDK_OFFSET(0x18158BF0)

inline static constexpr unsigned int KMJKNGMGAHI_TypeDefinitionIndex = 69208;

class KMJKNGMGAHI : public ::System::Object
{
public:
	::MoleMole::UIInLevelAbyssS2ArtifactDisappearPopWindowController* IKDMCLHHOGG; // 0x10
	::LLCDNGJDBDO* NFHCOFDCGKG; // 0x18
	::System::Boolean ONOFMMIHDLL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMJKNGMGAHI__CTOR_OFFSET))(this);
	}

	::System::Boolean OGPJKPCILKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMJKNGMGAHI_OGPJKPCILKN_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + KMJKNGMGAHI_NEEPDNJDOEE_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void EBICGIIILMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMJKNGMGAHI_EBICGIIILMK_OFFSET))(this);
	}

	::System::Int32 EIHLHAHOKEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMJKNGMGAHI_EIHLHAHOKEK_OFFSET))(this);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMJKNGMGAHI_MHGIDGOENNI_OFFSET))(this);
	}

	static ::KMJKNGMGAHI* FCMCFAJKCED(::LLCDNGJDBDO* MIFMOHIGBID)
	{
		return ((::KMJKNGMGAHI*(*)(::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + KMJKNGMGAHI_FCMCFAJKCED_OFFSET))(MIFMOHIGBID);
	}

	::System::Void GHDNEFIAOHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMJKNGMGAHI_GHDNEFIAOHA_OFFSET))(this);
	}
};
