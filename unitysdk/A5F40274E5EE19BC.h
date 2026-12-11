#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/NoiseLevel.h"

class A78CCF5D1AD72CAB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG { class NoiseAttenuationCfg; }

#define A5F40274E5EE19BC_A10BE4298D0D0A95_OFFSET UNITYSDK_OFFSET(0xBA02390)
#define A5F40274E5EE19BC_A21325DF9FE0D0AF_OFFSET UNITYSDK_OFFSET(0xBA01D90)
#define A5F40274E5EE19BC_A564F67B436E024F_OFFSET UNITYSDK_OFFSET(0xBA00BA0)
#define A5F40274E5EE19BC_A88285BEBD330E48_OFFSET UNITYSDK_OFFSET(0xBA01C90)
#define A5F40274E5EE19BC_A94E26C84FD8F673_OFFSET UNITYSDK_OFFSET(0xBA01FD0)
#define A5F40274E5EE19BC_ACE245100F5CE4DE_OFFSET UNITYSDK_OFFSET(0xBA00DB0)
#define A5F40274E5EE19BC_B40EE36C2F3902D1_1_OFFSET UNITYSDK_OFFSET(0xBA01E40)
#define A5F40274E5EE19BC_B40EE36C2F3902D1_2_OFFSET UNITYSDK_OFFSET(0xBA01530)
#define A5F40274E5EE19BC_B40EE36C2F3902D1_OFFSET UNITYSDK_OFFSET(0xBA01420)
#define A5F40274E5EE19BC_BAD0EA6D3F1E3A52_OFFSET UNITYSDK_OFFSET(0xBA018A0)
#define A5F40274E5EE19BC_BAEE878325E99885_OFFSET UNITYSDK_OFFSET(0xBA01FF0)
#define A5F40274E5EE19BC_BDA820EA70AE444D_OFFSET UNITYSDK_OFFSET(0xBA00A40)
#define A5F40274E5EE19BC_BE358159C57A0844_OFFSET UNITYSDK_OFFSET(0xBA01150)
#define A5F40274E5EE19BC_BF7F7907BC4903B4_OFFSET UNITYSDK_OFFSET(0xBA01FE0)
#define A5F40274E5EE19BC_E869D76686BC1CD5_OFFSET UNITYSDK_OFFSET(0xBA01810)
#define A5F40274E5EE19BC_E9A4D05DEE2F5EB9_OFFSET UNITYSDK_OFFSET(0xBA023C0)
#define A5F40274E5EE19BC_ED4D3FF1A10601FE_OFFSET UNITYSDK_OFFSET(0xBA023B0)
#define A5F40274E5EE19BC_EFEF7500151F9AB5_OFFSET UNITYSDK_OFFSET(0xBA00EC0)
#define A5F40274E5EE19BC_F25641CE02C3A88B_1_OFFSET UNITYSDK_OFFSET(0xBA00ED0)
#define A5F40274E5EE19BC_F25641CE02C3A88B_2_OFFSET UNITYSDK_OFFSET(0xBA01010)
#define A5F40274E5EE19BC_F25641CE02C3A88B_OFFSET UNITYSDK_OFFSET(0xBA006E0)
#define A5F40274E5EE19BC__CCTOR_OFFSET UNITYSDK_OFFSET(0xBA01330)
#define A5F40274E5EE19BC__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBA00C60)
#define A5F40274E5EE19BC__CTOR_OFFSET UNITYSDK_OFFSET(0xBA00D00)

inline static constexpr unsigned int A5F40274E5EE19BC_TypeDefinitionIndex = 1173;

struct alignas(4) A5F40274E5EE19BC
{
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::NoiseLevel, ::System::Single>** StaticGet_AD8A934C58AAB708()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::NoiseLevel, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(A5F40274E5EE19BC_TypeDefinitionIndex)->GetStaticField(0xCD70, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::NoiseLevel>** StaticGet_E5E605931C214794()
	{
		return (::System::Collections::Generic::HashSet_1<::miHoYo::HYG::NoiseLevel>**)Il2CppClass::FromTypeDefinitionIndex(A5F40274E5EE19BC_TypeDefinitionIndex)->GetStaticField(0xCD78, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseLevel>** StaticGet_B6E0D95D54412020()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseLevel>**)Il2CppClass::FromTypeDefinitionIndex(A5F40274E5EE19BC_TypeDefinitionIndex)->GetStaticField(0xCD80, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseLevel>** StaticGet_FC90ADBB4D5914E2()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseLevel>**)Il2CppClass::FromTypeDefinitionIndex(A5F40274E5EE19BC_TypeDefinitionIndex)->GetStaticField(0xCD88, 2);
	}
	static ::miHoYo::HYG::NoiseAttenuationCfg** StaticGet_F444C83C67FDFB4E()
	{
		return (::miHoYo::HYG::NoiseAttenuationCfg**)Il2CppClass::FromTypeDefinitionIndex(A5F40274E5EE19BC_TypeDefinitionIndex)->GetStaticField(0xCD90, 2);
	}
	static ::System::Boolean* StaticGet_A3F5DBA9DA6479CE()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A5F40274E5EE19BC_TypeDefinitionIndex)->GetStaticField(0x8290, 1);
	}
	static ::System::Boolean* StaticGet_E34C5899BE10DAA3()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A5F40274E5EE19BC_TypeDefinitionIndex)->GetStaticField(0x8291, 1);
	}
	static ::System::Boolean* StaticGet_E404DACFD62BB897()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A5F40274E5EE19BC_TypeDefinitionIndex)->GetStaticField(0x8292, 1);
	}
	::miHoYo::HYG::Entities::Entity FA88EB43004509B5; // 0x10
	::UnityEngine::Vector3 BD72F6DF20EC2A92; // 0x20
	::miHoYo::HYG::NoiseLevel B2C52E3413667BFB; // 0x2C

	::System::Void _ctor(::UnityEngine::Vector3 E9B0D312D0999C8E, ::miHoYo::HYG::NoiseLevel B87F71C1D8C0A03E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::miHoYo::HYG::NoiseLevel))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC__CTOR_OFFSET))(this, E9B0D312D0999C8E, B87F71C1D8C0A03E);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A5F40274E5EE19BC__CCTOR_OFFSET))();
	}

	::System::Void _ctor_1(::miHoYo::HYG::Entities::Entity A1C0F01C1E5294FC, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::miHoYo::HYG::NoiseLevel B87F71C1D8C0A03E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::miHoYo::HYG::NoiseLevel))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC__CTOR_1_OFFSET))(this, A1C0F01C1E5294FC, E9B0D312D0999C8E, B87F71C1D8C0A03E);
	}

	static ::System::Void F25641CE02C3A88B(::miHoYo::HYG::Entities::Entity A1C0F01C1E5294FC, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::UInt32 E1612334ED2CFE60, ::System::Int32 A72EAE0EBAD2FB3C)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_F25641CE02C3A88B_OFFSET))(A1C0F01C1E5294FC, E9B0D312D0999C8E, E1612334ED2CFE60, A72EAE0EBAD2FB3C);
	}

	static ::miHoYo::HYG::NoiseAttenuationCfg* ACE245100F5CE4DE(::System::String* F3750C4E81B54C2E)
	{
		return ((::miHoYo::HYG::NoiseAttenuationCfg*(*)(::System::String*))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_ACE245100F5CE4DE_OFFSET))(F3750C4E81B54C2E);
	}

	::miHoYo::HYG::NoiseLevel EFEF7500151F9AB5()
	{
		return ((::miHoYo::HYG::NoiseLevel(*)(::PVOID))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_EFEF7500151F9AB5_OFFSET))(this);
	}

	static ::System::Void F25641CE02C3A88B_1(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::UInt32 E1612334ED2CFE60)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::System::UInt32))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_F25641CE02C3A88B_1_OFFSET))(E9B0D312D0999C8E, E1612334ED2CFE60);
	}

	static ::System::Boolean BDA820EA70AE444D(::System::UInt32 E1612334ED2CFE60, ::miHoYo::HYG::NoiseLevel& B87F71C1D8C0A03E)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::NoiseLevel&))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_BDA820EA70AE444D_OFFSET))(E1612334ED2CFE60, B87F71C1D8C0A03E);
	}

	::System::Boolean B40EE36C2F3902D1(::System::Single A304563C19C0F5A9, ::miHoYo::HYG::NoiseLevel& B87F71C1D8C0A03E)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::miHoYo::HYG::NoiseLevel&))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_B40EE36C2F3902D1_OFFSET))(this, A304563C19C0F5A9, B87F71C1D8C0A03E);
	}

	static ::System::Void E869D76686BC1CD5()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_E869D76686BC1CD5_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseLevel>* BAD0EA6D3F1E3A52(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseLevel>*(*)(::System::String*))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_BAD0EA6D3F1E3A52_OFFSET))(F3750C4E81B54C2E);
	}

	static ::miHoYo::HYG::NoiseAttenuationCfg* A88285BEBD330E48()
	{
		return ((::miHoYo::HYG::NoiseAttenuationCfg*(*)())((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_A88285BEBD330E48_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseLevel>* BE358159C57A0844()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseLevel>*(*)())((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_BE358159C57A0844_OFFSET))();
	}

	static ::A78CCF5D1AD72CAB* A21325DF9FE0D0AF()
	{
		return ((::A78CCF5D1AD72CAB*(*)())((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_A21325DF9FE0D0AF_OFFSET))();
	}

	static ::System::Void F25641CE02C3A88B_2(::miHoYo::HYG::Entities::Entity A1C0F01C1E5294FC, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::UInt32 E1612334ED2CFE60)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::UInt32))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_F25641CE02C3A88B_2_OFFSET))(A1C0F01C1E5294FC, E9B0D312D0999C8E, E1612334ED2CFE60);
	}

	::System::Boolean B40EE36C2F3902D1_1(::UnityEngine::Vector3 EE744E3BEF25C754, ::miHoYo::HYG::NoiseLevel& B87F71C1D8C0A03E)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::miHoYo::HYG::NoiseLevel&))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_B40EE36C2F3902D1_1_OFFSET))(this, EE744E3BEF25C754, B87F71C1D8C0A03E);
	}

	::miHoYo::HYG::Entities::Entity A94E26C84FD8F673()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_A94E26C84FD8F673_OFFSET))(this);
	}

	::System::Void BF7F7907BC4903B4(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_BF7F7907BC4903B4_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEE878325E99885(::miHoYo::HYG::Entities::Entity A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_BAEE878325E99885_OFFSET))(this, A729875DF9D84702);
	}

	::UnityEngine::Vector3 A10BE4298D0D0A95()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_A10BE4298D0D0A95_OFFSET))(this);
	}

	::System::Void ED4D3FF1A10601FE(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_ED4D3FF1A10601FE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E9A4D05DEE2F5EB9(::miHoYo::HYG::NoiseLevel E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NoiseLevel))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_E9A4D05DEE2F5EB9_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::Boolean B40EE36C2F3902D1_2(::miHoYo::HYG::NoiseLevel ACC8A49BD004DC87, ::System::Single A304563C19C0F5A9, ::miHoYo::HYG::NoiseLevel& FF7044635A6EDCFA)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::NoiseLevel, ::System::Single, ::miHoYo::HYG::NoiseLevel&))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_B40EE36C2F3902D1_2_OFFSET))(ACC8A49BD004DC87, A304563C19C0F5A9, FF7044635A6EDCFA);
	}

	static ::miHoYo::HYG::NoiseLevel A564F67B436E024F(::miHoYo::HYG::NoiseLevel B87F71C1D8C0A03E, ::System::Int32 EF3A31DE27326EBC)
	{
		return ((::miHoYo::HYG::NoiseLevel(*)(::miHoYo::HYG::NoiseLevel, ::System::Int32))((::PBYTE)hIl2Cpp + A5F40274E5EE19BC_A564F67B436E024F_OFFSET))(B87F71C1D8C0A03E, EF3A31DE27326EBC);
	}
};
