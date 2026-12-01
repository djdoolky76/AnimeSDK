#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class PIJCMLBEJFK;
namespace MoleMole::Battle { class Entity; }

#define JAHDGHEAGMK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x19C21D60)
#define JAHDGHEAGMK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x19C21C00)
#define JAHDGHEAGMK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x19C21CE0)
#define JAHDGHEAGMK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x19C21B60)
#define JAHDGHEAGMK__CCTOR_OFFSET UNITYSDK_OFFSET(0x19C21C50)
#define JAHDGHEAGMK__CTOR_OFFSET UNITYSDK_OFFSET(0x19C21CD0)

inline static constexpr unsigned int JAHDGHEAGMK_TypeDefinitionIndex = 91677;

class JAHDGHEAGMK : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x7; // 0x0
	::PIJCMLBEJFK* GAJPJJKIGOP; // 0x48
	::MoleMole::Battle::Entity* MEMJLHHLAEO; // 0x50
	::MoleMole::Battle::Entity* OHKDKMNOIKJ; // 0x58

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAHDGHEAGMK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAHDGHEAGMK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAHDGHEAGMK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAHDGHEAGMK_GETCLASSID_OFFSET))(this);
	}

	static ::JAHDGHEAGMK* GNKOMIEMKDG()
	{
		return ((::JAHDGHEAGMK*(*)())((::PBYTE)hIl2Cpp + JAHDGHEAGMK_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAHDGHEAGMK_DIOHMLKHOHL_OFFSET))(this);
	}
};
