#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define KPEMAEKDOOH_IHLHJMODJGA_CMPBOOELJJL_OFFSET UNITYSDK_OFFSET(0x1E554450)
#define KPEMAEKDOOH_IHLHJMODJGA_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x1E5548B0)
#define KPEMAEKDOOH_IHLHJMODJGA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x926600)
#define KPEMAEKDOOH_IHLHJMODJGA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E554AA0)

inline static constexpr unsigned int KPEMAEKDOOH_IHLHJMODJGA_TypeDefinitionIndex = 35678;

struct alignas(4) KPEMAEKDOOH_IHLHJMODJGA
{
	static ::System::Int32* StaticGet_FMDOPCKIHAN()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(KPEMAEKDOOH_IHLHJMODJGA_TypeDefinitionIndex)->GetStaticField(0x9070);
	}
	::System::Int32 DODLOEIPADG; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPEMAEKDOOH_IHLHJMODJGA__CCTOR_OFFSET))();
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPEMAEKDOOH_IHLHJMODJGA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	/*
	static ::KPEMAEKDOOH_IHLHJMODJGA FMPEKGHEDAM(::System::Int32 DEGLECBHKPI, ::System::String* BHBFHILLCEA)
	{
		return ((::KPEMAEKDOOH_IHLHJMODJGA(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + KPEMAEKDOOH_IHLHJMODJGA_FMPEKGHEDAM_OFFSET))(DEGLECBHKPI, BHBFHILLCEA);
	}
	*/

	/*
	static ::KPEMAEKDOOH_IHLHJMODJGA CMPBOOELJJL()
	{
		return ((::KPEMAEKDOOH_IHLHJMODJGA(*)())((::PBYTE)hIl2Cpp + KPEMAEKDOOH_IHLHJMODJGA_CMPBOOELJJL_OFFSET))();
	}
	*/
};
