#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace MoleMole { class MonoPartySceneObject; }

#define PICHKLKMAOF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14A8DCD0)
#define PICHKLKMAOF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14A8DB20)
#define PICHKLKMAOF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14A8DC50)
#define PICHKLKMAOF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14A8DC00)
#define PICHKLKMAOF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14A8DAD0)
#define PICHKLKMAOF__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A8DB70)
#define PICHKLKMAOF__CTOR_OFFSET UNITYSDK_OFFSET(0x14A8DBF0)

inline static constexpr unsigned int PICHKLKMAOF_TypeDefinitionIndex = 88498;

class PICHKLKMAOF : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xB8; // 0x0
	::MoleMole::MonoPartySceneObject* ODABFCCKDBN; // 0x48
	::System::UInt32 GPCDGHNALMN; // 0x50
	::System::Single GEFDJHPPEBG; // 0x54

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PICHKLKMAOF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PICHKLKMAOF__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PICHKLKMAOF_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PICHKLKMAOF_GETCLASSID_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::MonoPartySceneObject* JECKCINKGMC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoPartySceneObject*))((::PBYTE)hIl2Cpp + PICHKLKMAOF_KBMCCJFGBFI_OFFSET))(this, JECKCINKGMC);
	}

	static ::PICHKLKMAOF* GNKOMIEMKDG()
	{
		return ((::PICHKLKMAOF*(*)())((::PBYTE)hIl2Cpp + PICHKLKMAOF_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PICHKLKMAOF_DIOHMLKHOHL_OFFSET))(this);
	}
};
