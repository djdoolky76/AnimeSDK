#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151AF6E0)
#define UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151AF720)
#define UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD___C__DESCRIBEFIELDS_B__0_0_OFFSET UNITYSDK_OFFSET(0x151AF730)
#define UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD___C__DESCRIBEFIELDS_B__0_1_OFFSET UNITYSDK_OFFSET(0x151AF740)
#define UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD___C__DESCRIBEFIELDS_B__0_2_OFFSET UNITYSDK_OFFSET(0x151AF750)
#define UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD___C__DESCRIBEFIELDS_B__0_3_OFFSET UNITYSDK_OFFSET(0x151AF760)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Vector2IntField___c_TypeDefinitionIndex = 48474;

	class Vector2IntField___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Vector2IntField___c_TypeDefinitionIndex)->GetStaticField(0x2B120, 2);
		}
		static ::System::Object** StaticGet___9__0_3()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Vector2IntField___c_TypeDefinitionIndex)->GetStaticField(0x2B128, 2);
		}
		static ::System::Func_2<::UnityEngine::Vector2Int, ::System::Int32>** StaticGet___9__0_2()
		{
			return (::System::Func_2<::UnityEngine::Vector2Int, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Vector2IntField___c_TypeDefinitionIndex)->GetStaticField(0x2B130, 2);
		}
		static ::System::Object** StaticGet___9__0_1()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Vector2IntField___c_TypeDefinitionIndex)->GetStaticField(0x2B138, 2);
		}
		static ::System::Func_2<::UnityEngine::Vector2Int, ::System::Int32>** StaticGet___9__0_0()
		{
			return (::System::Func_2<::UnityEngine::Vector2Int, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Vector2IntField___c_TypeDefinitionIndex)->GetStaticField(0x2B140, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _DescribeFields_b__0_0(::UnityEngine::Vector2Int AE218F7B6DB3A24C)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD___C__DESCRIBEFIELDS_B__0_0_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void _DescribeFields_b__0_1(::UnityEngine::Vector2Int& AE218F7B6DB3A24C, ::System::Int32 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD___C__DESCRIBEFIELDS_B__0_1_OFFSET))(this, AE218F7B6DB3A24C, EA22924C70403BEB);
		}

		::System::Int32 _DescribeFields_b__0_2(::UnityEngine::Vector2Int AE218F7B6DB3A24C)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD___C__DESCRIBEFIELDS_B__0_2_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void _DescribeFields_b__0_3(::UnityEngine::Vector2Int& AE218F7B6DB3A24C, ::System::Int32 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD___C__DESCRIBEFIELDS_B__0_3_OFFSET))(this, AE218F7B6DB3A24C, EA22924C70403BEB);
		}
	};
}
