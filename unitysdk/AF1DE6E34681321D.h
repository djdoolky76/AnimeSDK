#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconRendererBase.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconHandle.h"
#include "unitysdk/miHoYo/HYG/MapIconsConfig_MiniPointerModelConfig.h"

class E51120F706D0117D;
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class MapIconConfig; }
namespace miHoYo::HYG::Map::Icon { class MapIconNameRenderer2D; }

#define AF1DE6E34681321D_A4F660E551CCDEBE_OFFSET UNITYSDK_OFFSET(0xD0FC540)
#define AF1DE6E34681321D_A8073464570E8C0F_OFFSET UNITYSDK_OFFSET(0xD0FC9D0)
#define AF1DE6E34681321D_AEAB133726D6BA52_OFFSET UNITYSDK_OFFSET(0xD0FCAB0)
#define AF1DE6E34681321D_B380FAC96DD33BCF_OFFSET UNITYSDK_OFFSET(0xD0FD190)
#define AF1DE6E34681321D_B549C2FE50877B64_OFFSET UNITYSDK_OFFSET(0xD0FC6E0)
#define AF1DE6E34681321D_BA84A21D6E8AACC6_OFFSET UNITYSDK_OFFSET(0xD0FC360)
#define AF1DE6E34681321D_BF06E69928DEC642_OFFSET UNITYSDK_OFFSET(0xD0FD4B0)
#define AF1DE6E34681321D_BFE1BB64AB29B737_OFFSET UNITYSDK_OFFSET(0xD0FC610)
#define AF1DE6E34681321D_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xD0FC430)
#define AF1DE6E34681321D_E37DC002CDF8887C_OFFSET UNITYSDK_OFFSET(0xD0FC880)
#define AF1DE6E34681321D_F1160A521916264B_OFFSET UNITYSDK_OFFSET(0xD0FCEC0)
#define AF1DE6E34681321D_F1C71463602F0942_OFFSET UNITYSDK_OFFSET(0xD0FD4C0)
#define AF1DE6E34681321D_F69E3897032C82E7_OFFSET UNITYSDK_OFFSET(0xD0FD4D0)
#define AF1DE6E34681321D_FBC0A2A3E8411293_OFFSET UNITYSDK_OFFSET(0xD0FCAA0)
#define AF1DE6E34681321D__CTOR_OFFSET UNITYSDK_OFFSET(0xD0FD2F0)

inline static constexpr unsigned int AF1DE6E34681321D_TypeDefinitionIndex = 17296;

class AF1DE6E34681321D : public ::miHoYo::HYG::Map::Icon::MapIconRendererBase
{
public:
	::E51120F706D0117D* AE218887252BDDB7; // 0x20
	::UnityEngine::GameObject* E69C476A9D5CE93F; // 0x28
	::UnityEngine::GameObject* F3A276EFC1B04838; // 0x30
	::E51120F706D0117D* BB5A450BEB0545F6; // 0x38
	::miHoYo::HYG::Map::Icon::MapIconNameRenderer2D* FD28E01D79210B20; // 0x40
	::System::Single F83C591F70F02D6A; // 0x48
	::System::Single B2FDBF486301DD57; // 0x4C
	::UnityEngine::Vector3 A9C5A2E80296243F; // 0x50
	::System::Single E7D4F334E258BE91; // 0x5C

	::System::Void _ctor(::miHoYo::HYG::Map::Icon::MapIconHandle E60C781D5FF2FD9B, ::miHoYo::HYG::MapIconConfig* F060E33C3417F783, ::miHoYo::HYG::MapIconsConfig_MiniPointerModelConfig A19008EE190ED3F3, ::System::String* FE54805C1D436984)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Map::Icon::MapIconHandle, ::miHoYo::HYG::MapIconConfig*, ::miHoYo::HYG::MapIconsConfig_MiniPointerModelConfig, ::System::String*))((::PBYTE)hIl2Cpp + AF1DE6E34681321D__CTOR_OFFSET))(this, E60C781D5FF2FD9B, F060E33C3417F783, A19008EE190ED3F3, FE54805C1D436984);
	}

	::System::Nullable_1<::UnityEngine::Vector2> BA84A21D6E8AACC6()
	{
		return ((::System::Nullable_1<::UnityEngine::Vector2>(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1DE6E34681321D_BA84A21D6E8AACC6_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1DE6E34681321D_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void A4F660E551CCDEBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1DE6E34681321D_A4F660E551CCDEBE_OFFSET))(this);
	}

	::System::Nullable_1<::UnityEngine::Vector3> BFE1BB64AB29B737()
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1DE6E34681321D_BFE1BB64AB29B737_OFFSET))(this);
	}

	::System::Boolean B549C2FE50877B64()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1DE6E34681321D_B549C2FE50877B64_OFFSET))(this);
	}

	::System::Void A8073464570E8C0F(::System::Boolean F62F4083DC67612F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AF1DE6E34681321D_A8073464570E8C0F_OFFSET))(this, F62F4083DC67612F);
	}

	::System::Boolean FBC0A2A3E8411293()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1DE6E34681321D_FBC0A2A3E8411293_OFFSET))(this);
	}

	::System::Void AEAB133726D6BA52(::UnityEngine::Vector3 AEC8D42E59162A9C, ::UnityEngine::Quaternion E18335CD8BAB3166)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + AF1DE6E34681321D_AEAB133726D6BA52_OFFSET))(this, AEC8D42E59162A9C, E18335CD8BAB3166);
	}

	::System::Void F1160A521916264B(::UnityEngine::Quaternion E18335CD8BAB3166)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + AF1DE6E34681321D_F1160A521916264B_OFFSET))(this, E18335CD8BAB3166);
	}

	::System::Boolean B380FAC96DD33BCF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1DE6E34681321D_B380FAC96DD33BCF_OFFSET))(this);
	}

	::System::Void E37DC002CDF8887C(::System::Single A2B857A730E55F68)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AF1DE6E34681321D_E37DC002CDF8887C_OFFSET))(this, A2B857A730E55F68);
	}

	::System::Void BF06E69928DEC642(::System::Boolean BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AF1DE6E34681321D_BF06E69928DEC642_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean F1C71463602F0942()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1DE6E34681321D_F1C71463602F0942_OFFSET))(this);
	}

	::System::Void F69E3897032C82E7(::UnityEngine::Vector3 AEC8D42E59162A9C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AF1DE6E34681321D_F69E3897032C82E7_OFFSET))(this, AEC8D42E59162A9C);
	}
};
