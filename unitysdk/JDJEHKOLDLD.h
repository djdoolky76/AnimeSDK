#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define JDJEHKOLDLD_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x160D3C50)
#define JDJEHKOLDLD_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x160D3B70)
#define JDJEHKOLDLD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x160D3CE0)
#define JDJEHKOLDLD_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x160D3B30)
#define JDJEHKOLDLD__CCTOR_OFFSET UNITYSDK_OFFSET(0x160D3BC0)
#define JDJEHKOLDLD__CTOR_OFFSET UNITYSDK_OFFSET(0x160D3C40)

inline static constexpr unsigned int JDJEHKOLDLD_TypeDefinitionIndex = 74108;

class JDJEHKOLDLD : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x90; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDJEHKOLDLD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJEHKOLDLD__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJEHKOLDLD_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJEHKOLDLD_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJEHKOLDLD_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::JDJEHKOLDLD* GNKOMIEMKDG()
	{
		return ((::JDJEHKOLDLD*(*)())((::PBYTE)hIl2Cpp + JDJEHKOLDLD_GNKOMIEMKDG_OFFSET))();
	}
};
