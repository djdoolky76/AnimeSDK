#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace MoleMole { class InteractEntryModeBuddy; }

#define NNNLHHHBJLO_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15239140)
#define NNNLHHHBJLO_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15238FE0)
#define NNNLHHHBJLO_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x152390C0)
#define NNNLHHHBJLO_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15238F90)
#define NNNLHHHBJLO__CCTOR_OFFSET UNITYSDK_OFFSET(0x15239030)
#define NNNLHHHBJLO__CTOR_OFFSET UNITYSDK_OFFSET(0x152390B0)

inline static constexpr unsigned int NNNLHHHBJLO_TypeDefinitionIndex = 46994;

class NNNLHHHBJLO : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x9C; // 0x0
	::MoleMole::InteractEntryModeBuddy* IOFNJICLJMF; // 0x48
	::System::Boolean JLBBDEJEIGP; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNNLHHHBJLO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNNLHHHBJLO__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNNLHHHBJLO_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNNLHHHBJLO_GETCLASSID_OFFSET))(this);
	}

	static ::NNNLHHHBJLO* GNKOMIEMKDG()
	{
		return ((::NNNLHHHBJLO*(*)())((::PBYTE)hIl2Cpp + NNNLHHHBJLO_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNNLHHHBJLO_DIOHMLKHOHL_OFFSET))(this);
	}
};
