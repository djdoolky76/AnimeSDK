#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

class E5037F488A0E4C2D;
class F076A7106291CA40;
namespace UnityEngine { class ReflectionProbe; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace miHoYo::HYG { class EnvironmentSystemManager_EnvironmentField; }

#define A3986E23DD749464_A4F543E9CCB04CB3_OFFSET UNITYSDK_OFFSET(0xC1C9EE0)
#define A3986E23DD749464_F095594953F94E82_1_OFFSET UNITYSDK_OFFSET(0xC1CAA60)
#define A3986E23DD749464_F095594953F94E82_OFFSET UNITYSDK_OFFSET(0xC1C9DD0)
#define A3986E23DD749464_FE623070B62D10EA_OFFSET UNITYSDK_OFFSET(0xC1C94F0)
#define A3986E23DD749464__CCTOR_OFFSET UNITYSDK_OFFSET(0xC1CAB70)
#define A3986E23DD749464__CTOR_OFFSET UNITYSDK_OFFSET(0xC1C9DC0)

inline static constexpr unsigned int A3986E23DD749464_TypeDefinitionIndex = 11884;

class A3986E23DD749464 : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_E53D5C119CADB447()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A3986E23DD749464_TypeDefinitionIndex)->GetStaticField(0x86A0, 1);
	}
	static ::System::Int32* StaticGet_E3C0701D3D3BDF12()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A3986E23DD749464_TypeDefinitionIndex)->GetStaticField(0x86A4, 1);
	}
	static ::System::Int32* StaticGet_E4425AEFDC20D9E9()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A3986E23DD749464_TypeDefinitionIndex)->GetStaticField(0x86A8, 1);
	}
	static ::System::Int32* StaticGet_F9277025C60593B4()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A3986E23DD749464_TypeDefinitionIndex)->GetStaticField(0x86AC, 1);
	}
	static ::System::Int32* StaticGet_BC199C255D1B4EE6()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A3986E23DD749464_TypeDefinitionIndex)->GetStaticField(0x86B0, 1);
	}
	static ::System::Int32* StaticGet_F9CCA567161EFD98()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A3986E23DD749464_TypeDefinitionIndex)->GetStaticField(0x86B4, 1);
	}
	static ::System::Int32* StaticGet_EA74E3C92D4E5B9E()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A3986E23DD749464_TypeDefinitionIndex)->GetStaticField(0x86B8, 1);
	}
	static ::System::Int32* StaticGet_BAC206F419D4B5E2()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A3986E23DD749464_TypeDefinitionIndex)->GetStaticField(0x86BC, 1);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3986E23DD749464__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A3986E23DD749464__CCTOR_OFFSET))();
	}

	::System::Void FE623070B62D10EA(::miHoYo::HYG::EnvironmentSystemManager_EnvironmentField* AFE21B5EA2CE9E97, ::E5037F488A0E4C2D* FF234AD3F764F6AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EnvironmentSystemManager_EnvironmentField*, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + A3986E23DD749464_FE623070B62D10EA_OFFSET))(this, AFE21B5EA2CE9E97, FF234AD3F764F6AB);
	}

	static ::System::Void F095594953F94E82(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::F076A7106291CA40* A546F8ECDE6F0EBB, ::System::Int32 F91819856C862CCF, ::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::F076A7106291CA40*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + A3986E23DD749464_F095594953F94E82_OFFSET))(BA7C6ED53DB25D8F, A546F8ECDE6F0EBB, F91819856C862CCF, E195662459BB85EA);
	}

	::System::Boolean A4F543E9CCB04CB3(::miHoYo::HYG::EnvironmentSystemManager_EnvironmentField* AFE21B5EA2CE9E97, ::UnityEngine::ReflectionProbe* BE0B2D81074A31AD, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::F076A7106291CA40* A546F8ECDE6F0EBB)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::EnvironmentSystemManager_EnvironmentField*, ::UnityEngine::ReflectionProbe*, ::UnityEngine::Rendering::CommandBuffer*, ::F076A7106291CA40*))((::PBYTE)hIl2Cpp + A3986E23DD749464_A4F543E9CCB04CB3_OFFSET))(this, AFE21B5EA2CE9E97, BE0B2D81074A31AD, BA7C6ED53DB25D8F, A546F8ECDE6F0EBB);
	}

	static ::System::Void F095594953F94E82_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::F076A7106291CA40* A546F8ECDE6F0EBB, ::System::Int32 F91819856C862CCF, ::UnityEngine::Color E195662459BB85EA)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::F076A7106291CA40*, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + A3986E23DD749464_F095594953F94E82_1_OFFSET))(BA7C6ED53DB25D8F, A546F8ECDE6F0EBB, F91819856C862CCF, E195662459BB85EA);
	}
};
