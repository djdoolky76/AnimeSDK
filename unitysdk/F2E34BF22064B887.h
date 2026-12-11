#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define F2E34BF22064B887_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xD3FB120)
#define F2E34BF22064B887_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xD3FB110)
#define F2E34BF22064B887_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xD3FB130)
#define F2E34BF22064B887_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xD3FB070)
#define F2E34BF22064B887__CTOR_OFFSET UNITYSDK_OFFSET(0xD3FB1D0)

inline static constexpr unsigned int F2E34BF22064B887_TypeDefinitionIndex = 18384;

class F2E34BF22064B887 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2E34BF22064B887__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2E34BF22064B887_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2E34BF22064B887_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2E34BF22064B887_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2E34BF22064B887_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
