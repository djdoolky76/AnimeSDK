#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEOBHKFPJBI.h"

#define IOLHCMHODKN_HBIFFKCBAAE_OFFSET UNITYSDK_OFFSET(0x19C1D180)
#define IOLHCMHODKN_IPOGONNLEIC_OFFSET UNITYSDK_OFFSET(0x19C1D050)
#define IOLHCMHODKN_MANBLGFAHAN_OFFSET UNITYSDK_OFFSET(0x19C1D190)
#define IOLHCMHODKN_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x19C1CF70)
#define IOLHCMHODKN_ONSHOW_OFFSET UNITYSDK_OFFSET(0x19C1CE40)
#define IOLHCMHODKN__CTOR_OFFSET UNITYSDK_OFFSET(0x19C1CFC0)

inline static constexpr unsigned int IOLHCMHODKN_TypeDefinitionIndex = 68742;

class IOLHCMHODKN : public ::EEOBHKFPJBI
{
public:
	static ::IOLHCMHODKN** StaticGet_HHFPBLEODDO()
	{
		return (::IOLHCMHODKN**)Il2CppClass::FromTypeDefinitionIndex(IOLHCMHODKN_TypeDefinitionIndex)->GetStaticField(0x41410);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLHCMHODKN__CTOR_OFFSET))(this);
	}

	::System::Void OnShow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLHCMHODKN_ONSHOW_OFFSET))(this);
	}

	::System::Void OnClose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLHCMHODKN_ONCLOSE_OFFSET))(this);
	}

	static ::IOLHCMHODKN* IPOGONNLEIC()
	{
		return ((::IOLHCMHODKN*(*)())((::PBYTE)hIl2Cpp + IOLHCMHODKN_IPOGONNLEIC_OFFSET))();
	}

	::System::Void HBIFFKCBAAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLHCMHODKN_HBIFFKCBAAE_OFFSET))(this);
	}

	::System::Void MANBLGFAHAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLHCMHODKN_MANBLGFAHAN_OFFSET))(this);
	}
};
