#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GAEBFBIBGOH_AILEKMHEKPO_OFFSET UNITYSDK_OFFSET(0x18EE13B0)
#define GAEBFBIBGOH_BCONNAIELJH_OFFSET UNITYSDK_OFFSET(0x18EE1440)
#define GAEBFBIBGOH_BPCBIOPDEGF_OFFSET UNITYSDK_OFFSET(0x18EE1610)
#define GAEBFBIBGOH_PMJALDLCCIN_OFFSET UNITYSDK_OFFSET(0x18EE14C0)
#define GAEBFBIBGOH__CCTOR_OFFSET UNITYSDK_OFFSET(0x18EE13A0)

inline static constexpr unsigned int GAEBFBIBGOH_TypeDefinitionIndex = 43991;

class GAEBFBIBGOH : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_GPFCNLDOGAO()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GAEBFBIBGOH_TypeDefinitionIndex)->GetStaticField(0x11CF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GAEBFBIBGOH__CCTOR_OFFSET))();
	}

	static ::System::Boolean AILEKMHEKPO(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + GAEBFBIBGOH_AILEKMHEKPO_OFFSET))(NPEBDKCKMOI);
	}

	static ::System::Int32 BCONNAIELJH()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + GAEBFBIBGOH_BCONNAIELJH_OFFSET))();
	}

	static ::System::Boolean PMJALDLCCIN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GAEBFBIBGOH_PMJALDLCCIN_OFFSET))();
	}

	static ::System::Void BPCBIOPDEGF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GAEBFBIBGOH_BPCBIOPDEGF_OFFSET))();
	}
};
