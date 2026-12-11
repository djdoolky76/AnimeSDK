#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { template <typename T> class Comparison_1; }
namespace UnityEngine { class Transform; }

#define E9FC75AA4403DD8F_E94400D7AB1C8C0F_B72C003147AF9276_OFFSET UNITYSDK_OFFSET(0xA9105E0)
#define E9FC75AA4403DD8F_E94400D7AB1C8C0F_E8E6109A923CB3A0_OFFSET UNITYSDK_OFFSET(0xA910600)
#define E9FC75AA4403DD8F_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA910590)
#define E9FC75AA4403DD8F_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA9105D0)

inline static constexpr unsigned int E9FC75AA4403DD8F_E94400D7AB1C8C0F_TypeDefinitionIndex = 3584;

class E9FC75AA4403DD8F_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::ValueTuple_2<::System::Int32, ::UnityEngine::Transform*>>** StaticGet_FBF0F95B00636ABF()
	{
		return (::System::Comparison_1<::System::ValueTuple_2<::System::Int32, ::UnityEngine::Transform*>>**)Il2CppClass::FromTypeDefinitionIndex(E9FC75AA4403DD8F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xAAC0, 2);
	}
	static ::System::Comparison_1<::System::ValueTuple_2<::System::Int32, ::UnityEngine::Transform*>>** StaticGet_F5F32039FAF7FDC7()
	{
		return (::System::Comparison_1<::System::ValueTuple_2<::System::Int32, ::UnityEngine::Transform*>>**)Il2CppClass::FromTypeDefinitionIndex(E9FC75AA4403DD8F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xAAC8, 2);
	}
	static ::E9FC75AA4403DD8F_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E9FC75AA4403DD8F_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E9FC75AA4403DD8F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xAAD0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 B72C003147AF9276(::System::ValueTuple_2<::System::Int32, ::UnityEngine::Transform*> BF834F5665C88EA2, ::System::ValueTuple_2<::System::Int32, ::UnityEngine::Transform*> E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::UnityEngine::Transform*>, ::System::ValueTuple_2<::System::Int32, ::UnityEngine::Transform*>))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_E94400D7AB1C8C0F_B72C003147AF9276_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	::System::Int32 E8E6109A923CB3A0(::System::ValueTuple_2<::System::Int32, ::UnityEngine::Transform*> BF834F5665C88EA2, ::System::ValueTuple_2<::System::Int32, ::UnityEngine::Transform*> E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::UnityEngine::Transform*>, ::System::ValueTuple_2<::System::Int32, ::UnityEngine::Transform*>))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_E94400D7AB1C8C0F_E8E6109A923CB3A0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
