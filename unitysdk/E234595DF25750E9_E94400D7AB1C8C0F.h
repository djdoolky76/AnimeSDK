#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define E234595DF25750E9_E94400D7AB1C8C0F_E7FDD2808F2361D1_OFFSET UNITYSDK_OFFSET(0xB860520)
#define E234595DF25750E9_E94400D7AB1C8C0F_F5FB618C14FCF721_OFFSET UNITYSDK_OFFSET(0xB860530)
#define E234595DF25750E9_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB8604D0)
#define E234595DF25750E9_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB860510)

inline static constexpr unsigned int E234595DF25750E9_E94400D7AB1C8C0F_TypeDefinitionIndex = 9117;

class E234595DF25750E9_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::E234595DF25750E9_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E234595DF25750E9_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E234595DF25750E9_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCB00, 2);
	}
	static ::System::Action_1<::UnityEngine::GameObject*>** StaticGet_BC62781361A1C5B3()
	{
		return (::System::Action_1<::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(E234595DF25750E9_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCB08, 2);
	}
	static ::System::Action_1<::UnityEngine::GameObject*>** StaticGet_FADFC35FDD904196()
	{
		return (::System::Action_1<::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(E234595DF25750E9_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCB10, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E234595DF25750E9_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E234595DF25750E9_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void E7FDD2808F2361D1(::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E234595DF25750E9_E94400D7AB1C8C0F_E7FDD2808F2361D1_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void F5FB618C14FCF721(::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E234595DF25750E9_E94400D7AB1C8C0F_F5FB618C14FCF721_OFFSET))(this, E6305A864FEE47A4);
	}
};
