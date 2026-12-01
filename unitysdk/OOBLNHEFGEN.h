#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define OOBLNHEFGEN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15048AB0)
#define OOBLNHEFGEN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15048950)
#define OOBLNHEFGEN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15048A30)
#define OOBLNHEFGEN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15048910)
#define OOBLNHEFGEN__CCTOR_OFFSET UNITYSDK_OFFSET(0x150489A0)
#define OOBLNHEFGEN__CTOR_OFFSET UNITYSDK_OFFSET(0x15048A20)

inline static constexpr unsigned int OOBLNHEFGEN_TypeDefinitionIndex = 76013;

class OOBLNHEFGEN : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x8B; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OOBLNHEFGEN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOBLNHEFGEN__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOBLNHEFGEN_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOBLNHEFGEN_GETCLASSID_OFFSET))(this);
	}

	static ::OOBLNHEFGEN* GNKOMIEMKDG()
	{
		return ((::OOBLNHEFGEN*(*)())((::PBYTE)hIl2Cpp + OOBLNHEFGEN_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOBLNHEFGEN_DIOHMLKHOHL_OFFSET))(this);
	}
};
