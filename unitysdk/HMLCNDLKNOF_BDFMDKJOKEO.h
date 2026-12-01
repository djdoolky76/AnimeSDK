#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

class HCIFACDLEGB;

#define HMLCNDLKNOF_BDFMDKJOKEO_CNNEIHFLBBI_OFFSET UNITYSDK_OFFSET(0x173F2290)
#define HMLCNDLKNOF_BDFMDKJOKEO_HELGKHINHOB_OFFSET UNITYSDK_OFFSET(0x173F2270)
#define HMLCNDLKNOF_BDFMDKJOKEO_MGFENLGLLPO_OFFSET UNITYSDK_OFFSET(0x173F2280)
#define HMLCNDLKNOF_BDFMDKJOKEO__CTOR_OFFSET UNITYSDK_OFFSET(0x173F2260)

inline static constexpr unsigned int HMLCNDLKNOF_BDFMDKJOKEO_TypeDefinitionIndex = 62678;

class HMLCNDLKNOF_BDFMDKJOKEO : public ::System::Object
{
public:
	::System::Nullable_1<::System::Boolean> HMPHEKCFMBK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_BDFMDKJOKEO__CTOR_OFFSET))(this);
	}

	::System::Boolean HELGKHINHOB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_BDFMDKJOKEO_HELGKHINHOB_OFFSET))(this);
	}

	::System::Void MGFENLGLLPO(::HCIFACDLEGB* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::HCIFACDLEGB*))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_BDFMDKJOKEO_MGFENLGLLPO_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void CNNEIHFLBBI(::HCIFACDLEGB* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::HCIFACDLEGB*))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_BDFMDKJOKEO_CNNEIHFLBBI_OFFSET))(this, KGJJFADDCOI);
	}
};
