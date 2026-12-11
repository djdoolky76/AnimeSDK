#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define LETAI_TRUESHADOW_TRUESHADOW___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CF5790)
#define LETAI_TRUESHADOW_TRUESHADOW___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13CF57D0)
#define LETAI_TRUESHADOW_TRUESHADOW___C__INITINVALIDATOR_B__120_12_OFFSET UNITYSDK_OFFSET(0x13CF5880)
#define LETAI_TRUESHADOW_TRUESHADOW___C__INITINVALIDATOR_B__120_6_OFFSET UNITYSDK_OFFSET(0x13CF57E0)
#define LETAI_TRUESHADOW_TRUESHADOW___C__INITINVALIDATOR_B__120_9_OFFSET UNITYSDK_OFFSET(0x13CF5830)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int TrueShadow___c_TypeDefinitionIndex = 60366;

	class TrueShadow___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean>** StaticGet___9__120_12()
		{
			return (::System::Func_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(TrueShadow___c_TypeDefinitionIndex)->GetStaticField(0x22D98, 2);
		}
		static ::System::Func_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean>** StaticGet___9__120_6()
		{
			return (::System::Func_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(TrueShadow___c_TypeDefinitionIndex)->GetStaticField(0x22DA0, 2);
		}
		static ::System::Func_3<::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Boolean>** StaticGet___9__120_9()
		{
			return (::System::Func_3<::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(TrueShadow___c_TypeDefinitionIndex)->GetStaticField(0x22DA8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TrueShadow___c_TypeDefinitionIndex)->GetStaticField(0x22DB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _InitInvalidator_b__120_6(::UnityEngine::Vector3 FF896236646327A5, ::UnityEngine::Vector3 E6420B91FFCAA72B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW___C__INITINVALIDATOR_B__120_6_OFFSET))(this, FF896236646327A5, E6420B91FFCAA72B);
		}

		::System::Boolean _InitInvalidator_b__120_9(::UnityEngine::Quaternion FF896236646327A5, ::UnityEngine::Quaternion E6420B91FFCAA72B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW___C__INITINVALIDATOR_B__120_9_OFFSET))(this, FF896236646327A5, E6420B91FFCAA72B);
		}

		::System::Boolean _InitInvalidator_b__120_12(::UnityEngine::Vector3 FF896236646327A5, ::UnityEngine::Vector3 E6420B91FFCAA72B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW___C__INITINVALIDATOR_B__120_12_OFFSET))(this, FF896236646327A5, E6420B91FFCAA72B);
		}
	};
}
