#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine { class Material; }

#define AC0247AD1A8BFFC7__CCTOR_OFFSET UNITYSDK_OFFSET(0xCE1D380)
#define AC0247AD1A8BFFC7__CTOR_OFFSET UNITYSDK_OFFSET(0xCE1D2C0)

inline static constexpr unsigned int AC0247AD1A8BFFC7_TypeDefinitionIndex = 16411;

struct alignas(4) AC0247AD1A8BFFC7
{
	static ::System::String** StaticGet_E4FC365373158A1B()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AC0247AD1A8BFFC7_TypeDefinitionIndex)->GetStaticField(0x10358, 2);
	}
	static ::System::Int32* StaticGet_AE0AD4559FF57E6A()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AC0247AD1A8BFFC7_TypeDefinitionIndex)->GetStaticField(0x8F6C, 1);
	}
	static ::System::Int32* StaticGet_A23888AFA5823989()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AC0247AD1A8BFFC7_TypeDefinitionIndex)->GetStaticField(0x8F70, 1);
	}
	::System::Single FC926D2C0A296A96; // 0x10
	::System::Boolean FADC667A0776E3AC; // 0x14
	::System::Byte _padding0[0x3];
	::System::Int32 BAFF08A45D6F541A; // 0x18
	::System::Int32 A1EF17455FE0031D; // 0x1C

	::System::Void _ctor(::UnityEngine::Material* F1CD1F88EA7405C7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + AC0247AD1A8BFFC7__CTOR_OFFSET))(this, F1CD1F88EA7405C7);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AC0247AD1A8BFFC7__CCTOR_OFFSET))();
	}
};
