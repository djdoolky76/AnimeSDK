#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System { template <typename T> class Comparison_1; }

#define B1008FC9CF605B0F_E94400D7AB1C8C0F_B8B0CF0F7FA909C1_OFFSET UNITYSDK_OFFSET(0x8CEEAE0)
#define B1008FC9CF605B0F_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8CEEA90)
#define B1008FC9CF605B0F_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8CEEAD0)

inline static constexpr unsigned int B1008FC9CF605B0F_E94400D7AB1C8C0F_TypeDefinitionIndex = 20926;

class B1008FC9CF605B0F_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::UnityEngine::RaycastHit>** StaticGet_BC5C23A36738CF17()
	{
		return (::System::Comparison_1<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(B1008FC9CF605B0F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7B30, 2);
	}
	static ::B1008FC9CF605B0F_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::B1008FC9CF605B0F_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(B1008FC9CF605B0F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7B38, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 B8B0CF0F7FA909C1(::UnityEngine::RaycastHit EFF1A49B2A0B062F, ::UnityEngine::RaycastHit B2FA2A8D8BA6CCE4)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + B1008FC9CF605B0F_E94400D7AB1C8C0F_B8B0CF0F7FA909C1_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}
};
