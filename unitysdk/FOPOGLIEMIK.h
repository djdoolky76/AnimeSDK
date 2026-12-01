#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEOBHKFPJBI.h"

#define FOPOGLIEMIK_HBIFFKCBAAE_OFFSET UNITYSDK_OFFSET(0x17EF2540)
#define FOPOGLIEMIK_IPOGONNLEIC_OFFSET UNITYSDK_OFFSET(0x17EF2410)
#define FOPOGLIEMIK_MANBLGFAHAN_OFFSET UNITYSDK_OFFSET(0x17EF2400)
#define FOPOGLIEMIK_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x17EF2320)
#define FOPOGLIEMIK_ONSHOW_OFFSET UNITYSDK_OFFSET(0x17EF21F0)
#define FOPOGLIEMIK__CTOR_OFFSET UNITYSDK_OFFSET(0x17EF2370)

inline static constexpr unsigned int FOPOGLIEMIK_TypeDefinitionIndex = 96888;

class FOPOGLIEMIK : public ::EEOBHKFPJBI
{
public:
	static ::FOPOGLIEMIK** StaticGet_HHFPBLEODDO()
	{
		return (::FOPOGLIEMIK**)Il2CppClass::FromTypeDefinitionIndex(FOPOGLIEMIK_TypeDefinitionIndex)->GetStaticField(0x506D0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPOGLIEMIK__CTOR_OFFSET))(this);
	}

	::System::Void OnShow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPOGLIEMIK_ONSHOW_OFFSET))(this);
	}

	::System::Void OnClose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPOGLIEMIK_ONCLOSE_OFFSET))(this);
	}

	::System::Void MANBLGFAHAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPOGLIEMIK_MANBLGFAHAN_OFFSET))(this);
	}

	static ::FOPOGLIEMIK* IPOGONNLEIC()
	{
		return ((::FOPOGLIEMIK*(*)())((::PBYTE)hIl2Cpp + FOPOGLIEMIK_IPOGONNLEIC_OFFSET))();
	}

	::System::Void HBIFFKCBAAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPOGLIEMIK_HBIFFKCBAAE_OFFSET))(this);
	}
};
