#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconControllerBase.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconHandle.h"
#include "unitysdk/miHoYo/HYG/MapIconsConfig_MapBlurryTrackingConfig.h"

class F402AB78FD3E08C1;
namespace miHoYo::HYG { class MapIconConfig; }
namespace miHoYo::HYG::Map::Icon { class BlurryTrackingMapIconRenderer; }
namespace miHoYo::HYG::Map::Icon { class MapIconRendererBase; }

#define A1A9F31640A793BE_A5F419119566C0A2_OFFSET UNITYSDK_OFFSET(0xACD0BF0)
#define A1A9F31640A793BE_AAA6F25A08E6965E_OFFSET UNITYSDK_OFFSET(0xACD1270)
#define A1A9F31640A793BE_AD90928A91D2215C_OFFSET UNITYSDK_OFFSET(0xACD1350)
#define A1A9F31640A793BE_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xACD1340)
#define A1A9F31640A793BE_BB9EF5A0364409CB_OFFSET UNITYSDK_OFFSET(0xACD1170)
#define A1A9F31640A793BE_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xACD1180)
#define A1A9F31640A793BE_E1E4E99ACB651082_OFFSET UNITYSDK_OFFSET(0xACD1280)
#define A1A9F31640A793BE_E554460E65037434_OFFSET UNITYSDK_OFFSET(0xACD15A0)
#define A1A9F31640A793BE_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xACD13F0)
#define A1A9F31640A793BE_F7F8C05BA7C5A704_OFFSET UNITYSDK_OFFSET(0xACD0F40)
#define A1A9F31640A793BE_FA423C647E642BC9_OFFSET UNITYSDK_OFFSET(0xACD0CD0)
#define A1A9F31640A793BE__CTOR_OFFSET UNITYSDK_OFFSET(0xACD14E0)

inline static constexpr unsigned int A1A9F31640A793BE_TypeDefinitionIndex = 4879;

class A1A9F31640A793BE : public ::miHoYo::HYG::Map::Icon::MapIconControllerBase
{
public:
	::F402AB78FD3E08C1* F0A1E4BE9DBC1F8A; // 0x30
	::miHoYo::HYG::Map::Icon::BlurryTrackingMapIconRenderer* F26691687C13D378; // 0x38
	::System::Boolean A79F3EA03F4F3636; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Map::Icon::MapIconHandle E60C781D5FF2FD9B, ::miHoYo::HYG::MapIconConfig* F060E33C3417F783, ::F402AB78FD3E08C1* EACB144FB69A1BB1, ::miHoYo::HYG::MapIconsConfig_MapBlurryTrackingConfig F2FB8CC6F6E3686E, ::System::Single B337D65AC73335AA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Map::Icon::MapIconHandle, ::miHoYo::HYG::MapIconConfig*, ::F402AB78FD3E08C1*, ::miHoYo::HYG::MapIconsConfig_MapBlurryTrackingConfig, ::System::Single))((::PBYTE)hIl2Cpp + A1A9F31640A793BE__CTOR_OFFSET))(this, E60C781D5FF2FD9B, F060E33C3417F783, EACB144FB69A1BB1, F2FB8CC6F6E3686E, B337D65AC73335AA);
	}

	::System::Void A5F419119566C0A2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1A9F31640A793BE_A5F419119566C0A2_OFFSET))(this);
	}

	::System::Void BB9EF5A0364409CB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1A9F31640A793BE_BB9EF5A0364409CB_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1A9F31640A793BE_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void AAA6F25A08E6965E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1A9F31640A793BE_AAA6F25A08E6965E_OFFSET))(this);
	}

	::System::Void F7F8C05BA7C5A704()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1A9F31640A793BE_F7F8C05BA7C5A704_OFFSET))(this);
	}

	::System::Boolean FA423C647E642BC9()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A1A9F31640A793BE_FA423C647E642BC9_OFFSET))(this);
	}

	::System::Void E1E4E99ACB651082()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1A9F31640A793BE_E1E4E99ACB651082_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1A9F31640A793BE_B3F5649F905807A0_OFFSET))(this);
	}

	::miHoYo::HYG::Map::Icon::MapIconRendererBase* AD90928A91D2215C()
	{
		return ((::miHoYo::HYG::Map::Icon::MapIconRendererBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + A1A9F31640A793BE_AD90928A91D2215C_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1A9F31640A793BE_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Void E554460E65037434()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1A9F31640A793BE_E554460E65037434_OFFSET))(this);
	}
};
