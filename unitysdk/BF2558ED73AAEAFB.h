#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

#define BF2558ED73AAEAFB__CCTOR_OFFSET UNITYSDK_OFFSET(0xA0DA170)

inline static constexpr unsigned int BF2558ED73AAEAFB_TypeDefinitionIndex = 23803;

class BF2558ED73AAEAFB : public ::System::Object
{
public:
	static ::UnityEngine::Quaternion* StaticGet_A1D7535EA43CDAC6()
	{
		return (::UnityEngine::Quaternion*)Il2CppClass::FromTypeDefinitionIndex(BF2558ED73AAEAFB_TypeDefinitionIndex)->GetStaticField(0x5584, 1);
	}
	static ::miHoYo::HYG::HTransform* StaticGet_E62914D8E00AC5E5()
	{
		return (::miHoYo::HYG::HTransform*)Il2CppClass::FromTypeDefinitionIndex(BF2558ED73AAEAFB_TypeDefinitionIndex)->GetStaticField(0x5594, 1);
	}
	static ::UnityEngine::Vector3* StaticGet_E1EE2854BE9D6DD0()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(BF2558ED73AAEAFB_TypeDefinitionIndex)->GetStaticField(0x55BC, 1);
	}
	static ::UnityEngine::Vector3* StaticGet_FADFC118A1258C71()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(BF2558ED73AAEAFB_TypeDefinitionIndex)->GetStaticField(0x55C8, 1);
	}
	// static const ::System::Single E4FCB5B067044B32; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BF2558ED73AAEAFB__CCTOR_OFFSET))();
	}
};
