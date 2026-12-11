#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

class E5037F488A0E4C2D;
class F076A7106291CA40;
namespace UnityEngine { class ReflectionProbe; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace miHoYo::HYG { class EnvironmentSystemManager_EnvironmentField; }

#define A8A11F249D7C2663_A4F543E9CCB04CB3_OFFSET UNITYSDK_OFFSET(0xB88A790)
#define A8A11F249D7C2663_F095594953F94E82_1_OFFSET UNITYSDK_OFFSET(0xB88A260)
#define A8A11F249D7C2663_F095594953F94E82_OFFSET UNITYSDK_OFFSET(0xB88A140)
#define A8A11F249D7C2663_FE623070B62D10EA_OFFSET UNITYSDK_OFFSET(0xB88A370)
#define A8A11F249D7C2663__CCTOR_OFFSET UNITYSDK_OFFSET(0xB88A6B0)
#define A8A11F249D7C2663__CTOR_OFFSET UNITYSDK_OFFSET(0xB88A250)

inline static constexpr unsigned int A8A11F249D7C2663_TypeDefinitionIndex = 9215;

class A8A11F249D7C2663 : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_B274381F2EB5E754()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A8A11F249D7C2663_TypeDefinitionIndex)->GetStaticField(0x80BC, 1);
	}
	static ::System::Int32* StaticGet_BC15C0A798B9C093()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A8A11F249D7C2663_TypeDefinitionIndex)->GetStaticField(0x80C0, 1);
	}
	static ::System::Int32* StaticGet_EB2275880E5B4A3D()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A8A11F249D7C2663_TypeDefinitionIndex)->GetStaticField(0x80C4, 1);
	}
	static ::System::Int32* StaticGet_A02CF3CB12F88774()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A8A11F249D7C2663_TypeDefinitionIndex)->GetStaticField(0x80C8, 1);
	}
	static ::System::Int32* StaticGet_BF0BC0F18F799529()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A8A11F249D7C2663_TypeDefinitionIndex)->GetStaticField(0x80CC, 1);
	}
	static ::System::Int32* StaticGet_A9286B225E4656BF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A8A11F249D7C2663_TypeDefinitionIndex)->GetStaticField(0x80D0, 1);
	}
	static ::System::Int32* StaticGet_EA03D3742B1977A8()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A8A11F249D7C2663_TypeDefinitionIndex)->GetStaticField(0x80D4, 1);
	}
	static ::System::Int32* StaticGet_B8E2A64CA499ECB4()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A8A11F249D7C2663_TypeDefinitionIndex)->GetStaticField(0x80D8, 1);
	}
	static ::System::Int32* StaticGet_BFE237253B4D2208()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A8A11F249D7C2663_TypeDefinitionIndex)->GetStaticField(0x80DC, 1);
	}
	static ::System::Int32* StaticGet_AF560F7A26A2AAA1()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A8A11F249D7C2663_TypeDefinitionIndex)->GetStaticField(0x80E0, 1);
	}
	static ::System::Int32* StaticGet_AB8969B5A02020A4()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A8A11F249D7C2663_TypeDefinitionIndex)->GetStaticField(0x80E4, 1);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8A11F249D7C2663__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A8A11F249D7C2663__CCTOR_OFFSET))();
	}

	static ::System::Void F095594953F94E82(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::F076A7106291CA40* A546F8ECDE6F0EBB, ::System::Int32 F91819856C862CCF, ::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::F076A7106291CA40*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + A8A11F249D7C2663_F095594953F94E82_OFFSET))(BA7C6ED53DB25D8F, A546F8ECDE6F0EBB, F91819856C862CCF, E195662459BB85EA);
	}

	static ::System::Void F095594953F94E82_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::F076A7106291CA40* A546F8ECDE6F0EBB, ::System::Int32 F91819856C862CCF, ::UnityEngine::Color E195662459BB85EA)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::F076A7106291CA40*, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + A8A11F249D7C2663_F095594953F94E82_1_OFFSET))(BA7C6ED53DB25D8F, A546F8ECDE6F0EBB, F91819856C862CCF, E195662459BB85EA);
	}

	::System::Void FE623070B62D10EA(::miHoYo::HYG::EnvironmentSystemManager_EnvironmentField* AFE21B5EA2CE9E97, ::E5037F488A0E4C2D* FF234AD3F764F6AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EnvironmentSystemManager_EnvironmentField*, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + A8A11F249D7C2663_FE623070B62D10EA_OFFSET))(this, AFE21B5EA2CE9E97, FF234AD3F764F6AB);
	}

	::System::Boolean A4F543E9CCB04CB3(::miHoYo::HYG::EnvironmentSystemManager_EnvironmentField* AFE21B5EA2CE9E97, ::UnityEngine::ReflectionProbe* BE0B2D81074A31AD, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::F076A7106291CA40* A546F8ECDE6F0EBB)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::EnvironmentSystemManager_EnvironmentField*, ::UnityEngine::ReflectionProbe*, ::UnityEngine::Rendering::CommandBuffer*, ::F076A7106291CA40*))((::PBYTE)hIl2Cpp + A8A11F249D7C2663_A4F543E9CCB04CB3_OFFSET))(this, AFE21B5EA2CE9E97, BE0B2D81074A31AD, BA7C6ED53DB25D8F, A546F8ECDE6F0EBB);
	}
};
