#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconRendererBase.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconHandle.h"

class E51120F706D0117D;
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class MapIconConfig; }
namespace miHoYo::HYG::Map::Icon { class MapIconNameRenderer2D; }

#define F0E0AB0377A5F507_A4F660E551CCDEBE_OFFSET UNITYSDK_OFFSET(0xA6AFE10)
#define F0E0AB0377A5F507_A8073464570E8C0F_OFFSET UNITYSDK_OFFSET(0xA6AFD50)
#define F0E0AB0377A5F507_AEAB133726D6BA52_OFFSET UNITYSDK_OFFSET(0xA6AF8A0)
#define F0E0AB0377A5F507_B380FAC96DD33BCF_OFFSET UNITYSDK_OFFSET(0xA6AFEE0)
#define F0E0AB0377A5F507_B549C2FE50877B64_OFFSET UNITYSDK_OFFSET(0xA6AF7C0)
#define F0E0AB0377A5F507_BA84A21D6E8AACC6_OFFSET UNITYSDK_OFFSET(0xA6AFC80)
#define F0E0AB0377A5F507_BF06E69928DEC642_OFFSET UNITYSDK_OFFSET(0xA6AFC70)
#define F0E0AB0377A5F507_BFE1BB64AB29B737_OFFSET UNITYSDK_OFFSET(0xA6AFBA0)
#define F0E0AB0377A5F507_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA6AF6E0)
#define F0E0AB0377A5F507_F1160A521916264B_OFFSET UNITYSDK_OFFSET(0xA6AFA80)
#define F0E0AB0377A5F507_F1C71463602F0942_OFFSET UNITYSDK_OFFSET(0xA6AFFB0)
#define F0E0AB0377A5F507_F69E3897032C82E7_OFFSET UNITYSDK_OFFSET(0xA6AFFD0)
#define F0E0AB0377A5F507_FBC0A2A3E8411293_OFFSET UNITYSDK_OFFSET(0xA6AFFC0)
#define F0E0AB0377A5F507__CTOR_OFFSET UNITYSDK_OFFSET(0xA6B0130)

inline static constexpr unsigned int F0E0AB0377A5F507_TypeDefinitionIndex = 25663;

class F0E0AB0377A5F507 : public ::miHoYo::HYG::Map::Icon::MapIconRendererBase
{
public:
	::E51120F706D0117D* BB5A450BEB0545F6; // 0x20
	::UnityEngine::GameObject* F3A276EFC1B04838; // 0x28
	::miHoYo::HYG::Map::Icon::MapIconNameRenderer2D* FD28E01D79210B20; // 0x30

	::System::Void _ctor(::miHoYo::HYG::Map::Icon::MapIconHandle E60C781D5FF2FD9B, ::miHoYo::HYG::MapIconConfig* F060E33C3417F783, ::System::String* FE54805C1D436984)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Map::Icon::MapIconHandle, ::miHoYo::HYG::MapIconConfig*, ::System::String*))((::PBYTE)hIl2Cpp + F0E0AB0377A5F507__CTOR_OFFSET))(this, E60C781D5FF2FD9B, F060E33C3417F783, FE54805C1D436984);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0E0AB0377A5F507_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Boolean B549C2FE50877B64()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F0E0AB0377A5F507_B549C2FE50877B64_OFFSET))(this);
	}

	::System::Void AEAB133726D6BA52(::UnityEngine::Vector3 AEC8D42E59162A9C, ::UnityEngine::Quaternion E18335CD8BAB3166)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + F0E0AB0377A5F507_AEAB133726D6BA52_OFFSET))(this, AEC8D42E59162A9C, E18335CD8BAB3166);
	}

	::System::Void F1160A521916264B(::UnityEngine::Quaternion E18335CD8BAB3166)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + F0E0AB0377A5F507_F1160A521916264B_OFFSET))(this, E18335CD8BAB3166);
	}

	::System::Nullable_1<::UnityEngine::Vector3> BFE1BB64AB29B737()
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + F0E0AB0377A5F507_BFE1BB64AB29B737_OFFSET))(this);
	}

	::System::Void BF06E69928DEC642(::System::Boolean BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F0E0AB0377A5F507_BF06E69928DEC642_OFFSET))(this, BB578268137759BE);
	}

	::System::Nullable_1<::UnityEngine::Vector2> BA84A21D6E8AACC6()
	{
		return ((::System::Nullable_1<::UnityEngine::Vector2>(*)(::PVOID))((::PBYTE)hIl2Cpp + F0E0AB0377A5F507_BA84A21D6E8AACC6_OFFSET))(this);
	}

	::System::Void A8073464570E8C0F(::System::Boolean F62F4083DC67612F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F0E0AB0377A5F507_A8073464570E8C0F_OFFSET))(this, F62F4083DC67612F);
	}

	::System::Void A4F660E551CCDEBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0E0AB0377A5F507_A4F660E551CCDEBE_OFFSET))(this);
	}

	::System::Boolean B380FAC96DD33BCF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F0E0AB0377A5F507_B380FAC96DD33BCF_OFFSET))(this);
	}

	::System::Boolean F1C71463602F0942()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F0E0AB0377A5F507_F1C71463602F0942_OFFSET))(this);
	}

	::System::Boolean FBC0A2A3E8411293()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F0E0AB0377A5F507_FBC0A2A3E8411293_OFFSET))(this);
	}

	::System::Void F69E3897032C82E7(::UnityEngine::Vector3 AEC8D42E59162A9C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F0E0AB0377A5F507_F69E3897032C82E7_OFFSET))(this, AEC8D42E59162A9C);
	}
};
