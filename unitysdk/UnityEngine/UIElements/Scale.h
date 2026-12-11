#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_SCALE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x152FF780)
#define UNITYENGINE_UIELEMENTS_SCALE_EQUALS_OFFSET UNITYSDK_OFFSET(0x152FF6C0)
#define UNITYENGINE_UIELEMENTS_SCALE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x152FF700)
#define UNITYENGINE_UIELEMENTS_SCALE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x152FF770)
#define UNITYENGINE_UIELEMENTS_SCALE_INITIAL_OFFSET UNITYSDK_OFFSET(0x152FF110)
#define UNITYENGINE_UIELEMENTS_SCALE_NONE_OFFSET UNITYSDK_OFFSET(0x152DA080)
#define UNITYENGINE_UIELEMENTS_SCALE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x152FF680)
#define UNITYENGINE_UIELEMENTS_SCALE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x152FF640)
#define UNITYENGINE_UIELEMENTS_SCALE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x152FF2B0)
#define UNITYENGINE_UIELEMENTS_SCALE__CTOR_OFFSET UNITYSDK_OFFSET(0x152FF1F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Scale_TypeDefinitionIndex = 49415;

	struct alignas(4) Scale
	{
		::UnityEngine::Vector3 m_Scale; // 0x10
		::System::Boolean m_IsNone; // 0x1C

		::System::Void _ctor(::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCALE__CTOR_OFFSET))(this, BE6B880A8A179B1B);
		}

		/*
		static ::UnityEngine::UIElements::Scale Initial()
		{
			return ((::UnityEngine::UIElements::Scale(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCALE_INITIAL_OFFSET))();
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCALE_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::UIElements::Scale AFCA99D64D1661F2, ::UnityEngine::UIElements::Scale F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::Scale, ::UnityEngine::UIElements::Scale))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCALE_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::Scale EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::Scale))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCALE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCALE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::Scale None()
		{
			return ((::UnityEngine::UIElements::Scale(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCALE_NONE_OFFSET))();
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::Scale AFCA99D64D1661F2, ::UnityEngine::UIElements::Scale F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::Scale, ::UnityEngine::UIElements::Scale))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCALE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::UnityEngine::Vector3 get_value()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCALE_GET_VALUE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCALE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
