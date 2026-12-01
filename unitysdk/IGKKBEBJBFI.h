#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CIBGHECBBMA;
class MHANNEHOBJM;

#define IGKKBEBJBFI_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x166C1860)
#define IGKKBEBJBFI__CTOR_1_OFFSET UNITYSDK_OFFSET(0x166C17D0)
#define IGKKBEBJBFI__CTOR_OFFSET UNITYSDK_OFFSET(0x166C1750)

inline static constexpr unsigned int IGKKBEBJBFI_TypeDefinitionIndex = 41047;

class IGKKBEBJBFI : public ::System::Object
{
public:
	::CIBGHECBBMA* CMLLFHCFJMC; // 0x10
	::MHANNEHOBJM* LHOPCPDNONA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKKBEBJBFI__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::CIBGHECBBMA* JDIHIHDKGMF, ::MHANNEHOBJM* PANEGABIPGD)
	{
		return ((::System::Void(*)(::PVOID, ::CIBGHECBBMA*, ::MHANNEHOBJM*))((::PBYTE)hIl2Cpp + IGKKBEBJBFI__CTOR_1_OFFSET))(this, JDIHIHDKGMF, PANEGABIPGD);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKKBEBJBFI_OCBKAGJIFII_OFFSET))(this);
	}
};
