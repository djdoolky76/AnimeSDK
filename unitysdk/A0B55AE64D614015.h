#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconRendererBase.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconHandle.h"

class E51120F706D0117D;
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class MapIconConfig; }
namespace miHoYo::HYG::Map::Icon { class MapIconRenderer2D; }

#define A0B55AE64D614015_A746F1D63CE94F31_OFFSET UNITYSDK_OFFSET(0xCD042D0)
#define A0B55AE64D614015_A8073464570E8C0F_OFFSET UNITYSDK_OFFSET(0xCD03F00)
#define A0B55AE64D614015_AEAB133726D6BA52_OFFSET UNITYSDK_OFFSET(0xCD04780)
#define A0B55AE64D614015_B380FAC96DD33BCF_OFFSET UNITYSDK_OFFSET(0xCD04930)
#define A0B55AE64D614015_B549C2FE50877B64_OFFSET UNITYSDK_OFFSET(0xCD03FE0)
#define A0B55AE64D614015_BA84A21D6E8AACC6_OFFSET UNITYSDK_OFFSET(0xCD03E30)
#define A0B55AE64D614015_BCECFDDD8A456095_OFFSET UNITYSDK_OFFSET(0xCD04100)
#define A0B55AE64D614015_BF06E69928DEC642_OFFSET UNITYSDK_OFFSET(0xCD03FC0)
#define A0B55AE64D614015_BFE1BB64AB29B737_OFFSET UNITYSDK_OFFSET(0xCD046B0)
#define A0B55AE64D614015_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xCD04380)
#define A0B55AE64D614015_F1160A521916264B_OFFSET UNITYSDK_OFFSET(0xCD04460)
#define A0B55AE64D614015_F1C71463602F0942_OFFSET UNITYSDK_OFFSET(0xCD04370)
#define A0B55AE64D614015_F69E3897032C82E7_OFFSET UNITYSDK_OFFSET(0xCD03D30)
#define A0B55AE64D614015_FBC0A2A3E8411293_OFFSET UNITYSDK_OFFSET(0xCD03FD0)
#define A0B55AE64D614015__CTOR_OFFSET UNITYSDK_OFFSET(0xCD04540)

inline static constexpr unsigned int A0B55AE64D614015_TypeDefinitionIndex = 16061;

class A0B55AE64D614015 : public ::miHoYo::HYG::Map::Icon::MapIconRendererBase
{
public:
	::miHoYo::HYG::Map::Icon::MapIconRendererBase* B8716FD21497DBF0; // 0x20
	::UnityEngine::GameObject* F3A276EFC1B04838; // 0x28
	::miHoYo::HYG::Map::Icon::MapIconRenderer2D* F69FCC0024755E14; // 0x30
	::E51120F706D0117D* FA2C5AA1A69F11CF; // 0x38
	::System::Boolean E8F764EADC41970E; // 0x40
	::System::Boolean E6A1735BCCEAA166; // 0x41
	::System::Byte _padding0[0x2];
	::System::Single A35EB0606D510C16; // 0x44

	::System::Void _ctor(::miHoYo::HYG::Map::Icon::MapIconHandle E60C781D5FF2FD9B, ::miHoYo::HYG::MapIconConfig* F060E33C3417F783, ::System::Single F1852A8FD314567A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Map::Icon::MapIconHandle, ::miHoYo::HYG::MapIconConfig*, ::System::Single))((::PBYTE)hIl2Cpp + A0B55AE64D614015__CTOR_OFFSET))(this, E60C781D5FF2FD9B, F060E33C3417F783, F1852A8FD314567A);
	}

	::System::Void F69E3897032C82E7(::UnityEngine::Vector3 AEC8D42E59162A9C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A0B55AE64D614015_F69E3897032C82E7_OFFSET))(this, AEC8D42E59162A9C);
	}

	::System::Nullable_1<::UnityEngine::Vector2> BA84A21D6E8AACC6()
	{
		return ((::System::Nullable_1<::UnityEngine::Vector2>(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B55AE64D614015_BA84A21D6E8AACC6_OFFSET))(this);
	}

	::System::Void A8073464570E8C0F(::System::Boolean F62F4083DC67612F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A0B55AE64D614015_A8073464570E8C0F_OFFSET))(this, F62F4083DC67612F);
	}

	::System::Void BF06E69928DEC642(::System::Boolean BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A0B55AE64D614015_BF06E69928DEC642_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean FBC0A2A3E8411293()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B55AE64D614015_FBC0A2A3E8411293_OFFSET))(this);
	}

	::System::Boolean B549C2FE50877B64()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B55AE64D614015_B549C2FE50877B64_OFFSET))(this);
	}

	::miHoYo::HYG::Map::Icon::MapIconRendererBase* A746F1D63CE94F31()
	{
		return ((::miHoYo::HYG::Map::Icon::MapIconRendererBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B55AE64D614015_A746F1D63CE94F31_OFFSET))(this);
	}

	::System::Boolean F1C71463602F0942()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B55AE64D614015_F1C71463602F0942_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B55AE64D614015_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void F1160A521916264B(::UnityEngine::Quaternion E18335CD8BAB3166)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + A0B55AE64D614015_F1160A521916264B_OFFSET))(this, E18335CD8BAB3166);
	}

	::System::Void BCECFDDD8A456095(::System::Single A2B857A730E55F68)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A0B55AE64D614015_BCECFDDD8A456095_OFFSET))(this, A2B857A730E55F68);
	}

	::System::Nullable_1<::UnityEngine::Vector3> BFE1BB64AB29B737()
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B55AE64D614015_BFE1BB64AB29B737_OFFSET))(this);
	}

	::System::Void AEAB133726D6BA52(::UnityEngine::Vector3 AEC8D42E59162A9C, ::UnityEngine::Quaternion E18335CD8BAB3166)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + A0B55AE64D614015_AEAB133726D6BA52_OFFSET))(this, AEC8D42E59162A9C, E18335CD8BAB3166);
	}

	::System::Boolean B380FAC96DD33BCF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B55AE64D614015_B380FAC96DD33BCF_OFFSET))(this);
	}
};
