#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace MoleMole { class MonoEffectPluginSyncEntityPos; }

#define HNHJDHNPIHF_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x178E2090)
#define HNHJDHNPIHF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x178E20E0)
#define HNHJDHNPIHF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x178E1F30)
#define HNHJDHNPIHF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x178E2010)
#define HNHJDHNPIHF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x178E1EE0)
#define HNHJDHNPIHF__CCTOR_OFFSET UNITYSDK_OFFSET(0x178E1F80)
#define HNHJDHNPIHF__CTOR_OFFSET UNITYSDK_OFFSET(0x178E2000)

inline static constexpr unsigned int HNHJDHNPIHF_TypeDefinitionIndex = 85225;

class HNHJDHNPIHF : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xC7; // 0x0
	::MoleMole::MonoEffectPluginSyncEntityPos* HFMLMMHBAON; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HNHJDHNPIHF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNHJDHNPIHF__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNHJDHNPIHF_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNHJDHNPIHF_GETCLASSID_OFFSET))(this);
	}

	static ::HNHJDHNPIHF* GNKOMIEMKDG()
	{
		return ((::HNHJDHNPIHF*(*)())((::PBYTE)hIl2Cpp + HNHJDHNPIHF_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void CBKLEJCBEGL(::MoleMole::MonoEffectPluginSyncEntityPos* DLNBLNMKIMH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginSyncEntityPos*))((::PBYTE)hIl2Cpp + HNHJDHNPIHF_CBKLEJCBEGL_OFFSET))(this, DLNBLNMKIMH);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNHJDHNPIHF_DIOHMLKHOHL_OFFSET))(this);
	}
};
