#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F40E0BEEDB02924A_PlaneAxis.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define F40E0BEEDB02924A_B37CC0B604DF4D2D_OFFSET UNITYSDK_OFFSET(0xB2472B0)
#define F40E0BEEDB02924A_B6EE5FFD7D07F6E6_OFFSET UNITYSDK_OFFSET(0xB2474F0)
#define F40E0BEEDB02924A_B878BF6BA06296E7_OFFSET UNITYSDK_OFFSET(0xB247610)
#define F40E0BEEDB02924A_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB247520)
#define F40E0BEEDB02924A_E27DD1FA1A580215_OFFSET UNITYSDK_OFFSET(0xB2473E0)
#define F40E0BEEDB02924A_ED57F9FEB0F4241A_OFFSET UNITYSDK_OFFSET(0xB247900)
#define F40E0BEEDB02924A_F282F67E400F802A_OFFSET UNITYSDK_OFFSET(0xB2475E0)
#define F40E0BEEDB02924A_F2F0201F7AA4FC8B_OFFSET UNITYSDK_OFFSET(0xB2474E0)
#define F40E0BEEDB02924A_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB247420)
#define F40E0BEEDB02924A_FA3285C98EDB6282_OFFSET UNITYSDK_OFFSET(0xB2473F0)
#define F40E0BEEDB02924A_FBF423482D48C885_OFFSET UNITYSDK_OFFSET(0xB247780)
#define F40E0BEEDB02924A__CTOR_OFFSET UNITYSDK_OFFSET(0xB2473D0)

inline static constexpr unsigned int F40E0BEEDB02924A_TypeDefinitionIndex = 6792;

class F40E0BEEDB02924A : public ::System::Object
{
public:
	static ::UnityEngine::Transform** StaticGet_B7FAF05105517B63()
	{
		return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(F40E0BEEDB02924A_TypeDefinitionIndex)->GetStaticField(0xBD08, 2);
	}
	::miHoYo::HYG::AbstractPlaneData* A1C454F9ABFE9A1B; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F40E0BEEDB02924A__CTOR_OFFSET))(this);
	}

	static ::UnityEngine::Transform* B37CC0B604DF4D2D()
	{
		return ((::UnityEngine::Transform*(*)())((::PBYTE)hIl2Cpp + F40E0BEEDB02924A_B37CC0B604DF4D2D_OFFSET))();
	}

	::miHoYo::HYG::AbstractPlaneData* E27DD1FA1A580215()
	{
		return ((::miHoYo::HYG::AbstractPlaneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + F40E0BEEDB02924A_E27DD1FA1A580215_OFFSET))(this);
	}

	::System::String* FA3285C98EDB6282()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F40E0BEEDB02924A_FA3285C98EDB6282_OFFSET))(this);
	}

	::System::Void F86C5D467503C278(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + F40E0BEEDB02924A_F86C5D467503C278_OFFSET))(this, BE3E6A970BCB4777);
	}

	::System::Void F2F0201F7AA4FC8B(::miHoYo::HYG::AbstractPlaneData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + F40E0BEEDB02924A_F2F0201F7AA4FC8B_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* B6EE5FFD7D07F6E6()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F40E0BEEDB02924A_B6EE5FFD7D07F6E6_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F40E0BEEDB02924A_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::String* F282F67E400F802A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F40E0BEEDB02924A_F282F67E400F802A_OFFSET))(this);
	}

	::System::Void B878BF6BA06296E7(::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Vector3 A1B6624EDD6BB55A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F40E0BEEDB02924A_B878BF6BA06296E7_OFFSET))(this, B81365029BF3C26C, A1B6624EDD6BB55A);
	}

	::System::Void FBF423482D48C885(::UnityEngine::Material* B81365029BF3C26C, ::System::Boolean A22745965382A559)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + F40E0BEEDB02924A_FBF423482D48C885_OFFSET))(this, B81365029BF3C26C, A22745965382A559);
	}

	::UnityEngine::Vector4 ED57F9FEB0F4241A(::F40E0BEEDB02924A_PlaneAxis EC12E2CAB40B9172)
	{
		return ((::UnityEngine::Vector4(*)(::PVOID, ::F40E0BEEDB02924A_PlaneAxis))((::PBYTE)hIl2Cpp + F40E0BEEDB02924A_ED57F9FEB0F4241A_OFFSET))(this, EC12E2CAB40B9172);
	}
};
