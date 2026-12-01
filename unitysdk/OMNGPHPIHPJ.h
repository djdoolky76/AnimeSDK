#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/Battle/GamePlayLogicKind.h"

class JIKBDAEPDAG;

#define OMNGPHPIHPJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17A2BBD0)
#define OMNGPHPIHPJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17A2BAF0)
#define OMNGPHPIHPJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17A2BC60)
#define OMNGPHPIHPJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17A2BAA0)
#define OMNGPHPIHPJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x17A2BB40)
#define OMNGPHPIHPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17A2BBC0)

inline static constexpr unsigned int OMNGPHPIHPJ_TypeDefinitionIndex = 42932;

class OMNGPHPIHPJ : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x4B; // 0x0
	::JIKBDAEPDAG* AFDPPOOJPLJ; // 0x48
	::MoleMole::Battle::GamePlayLogicKind NMGFCGKDHID; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMNGPHPIHPJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNGPHPIHPJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNGPHPIHPJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNGPHPIHPJ_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNGPHPIHPJ_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::OMNGPHPIHPJ* GNKOMIEMKDG()
	{
		return ((::OMNGPHPIHPJ*(*)())((::PBYTE)hIl2Cpp + OMNGPHPIHPJ_GNKOMIEMKDG_OFFSET))();
	}
};
