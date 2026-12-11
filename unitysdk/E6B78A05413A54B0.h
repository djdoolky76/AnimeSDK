#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/PersistentSceneTileColliderMode.h"
#include "unitysdk/miHoYo/GameSceneType.h"

#define E6B78A05413A54B0_A382D3CD582716F5_OFFSET UNITYSDK_OFFSET(0xCBFE110)
#define E6B78A05413A54B0_AE23970ABAE86698_OFFSET UNITYSDK_OFFSET(0xCBFE120)
#define E6B78A05413A54B0_F6698C95D0ACF082_OFFSET UNITYSDK_OFFSET(0xCBFE260)
#define E6B78A05413A54B0__CCTOR_OFFSET UNITYSDK_OFFSET(0xCBFE100)
#define E6B78A05413A54B0__CTOR_OFFSET UNITYSDK_OFFSET(0xCBFE0F0)

inline static constexpr unsigned int E6B78A05413A54B0_TypeDefinitionIndex = 15682;

struct alignas(4) E6B78A05413A54B0
{
	static ::E6B78A05413A54B0* StaticGet_B8698ADCE218F83A()
	{
		return (::E6B78A05413A54B0*)Il2CppClass::FromTypeDefinitionIndex(E6B78A05413A54B0_TypeDefinitionIndex)->GetStaticField(0x6854, 1);
	}
	::miHoYo::HYG::PersistentSceneTileColliderMode B2400DC535E81694; // 0x10

	::System::Void _ctor(::miHoYo::HYG::PersistentSceneTileColliderMode AC93BFF4B610677F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PersistentSceneTileColliderMode))((::PBYTE)hIl2Cpp + E6B78A05413A54B0__CTOR_OFFSET))(this, AC93BFF4B610677F);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E6B78A05413A54B0__CCTOR_OFFSET))();
	}

	::miHoYo::HYG::PersistentSceneTileColliderMode A382D3CD582716F5()
	{
		return ((::miHoYo::HYG::PersistentSceneTileColliderMode(*)(::PVOID))((::PBYTE)hIl2Cpp + E6B78A05413A54B0_A382D3CD582716F5_OFFSET))(this);
	}

	/*
	static ::E6B78A05413A54B0 AE23970ABAE86698(::miHoYo::GameSceneType F4191CE07968336A, ::miHoYo::GameSceneType F057CEE851D2D769)
	{
		return ((::E6B78A05413A54B0(*)(::miHoYo::GameSceneType, ::miHoYo::GameSceneType))((::PBYTE)hIl2Cpp + E6B78A05413A54B0_AE23970ABAE86698_OFFSET))(F4191CE07968336A, F057CEE851D2D769);
	}
	*/

	/*
	static ::E6B78A05413A54B0 F6698C95D0ACF082()
	{
		return ((::E6B78A05413A54B0(*)())((::PBYTE)hIl2Cpp + E6B78A05413A54B0_F6698C95D0ACF082_OFFSET))();
	}
	*/
};
