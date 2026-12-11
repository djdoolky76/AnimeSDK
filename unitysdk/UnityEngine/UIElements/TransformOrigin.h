#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x151D7B50)
#define UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_EQUALS_OFFSET UNITYSDK_OFFSET(0x151D7AA0)
#define UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x151D76F0)
#define UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_GET_X_OFFSET UNITYSDK_OFFSET(0x151D7CF0)
#define UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_GET_Y_OFFSET UNITYSDK_OFFSET(0x151D7D00)
#define UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_GET_Z_OFFSET UNITYSDK_OFFSET(0x151D7CD0)
#define UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_INITIAL_OFFSET UNITYSDK_OFFSET(0x151D7C80)
#define UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x151D7C10)
#define UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x151D7BB0)
#define UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_SET_X_OFFSET UNITYSDK_OFFSET(0x151D77B0)
#define UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_SET_Y_OFFSET UNITYSDK_OFFSET(0x151D7CE0)
#define UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x151D77C0)
#define UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN__CTOR_OFFSET UNITYSDK_OFFSET(0x151D7C70)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TransformOrigin_TypeDefinitionIndex = 48606;

	struct alignas(4) TransformOrigin
	{
		::UnityEngine::UIElements::Length m_X; // 0x10
		::UnityEngine::UIElements::Length m_Y; // 0x18
		::System::Single m_Z; // 0x20

		::System::Void _ctor(::UnityEngine::UIElements::Length EFF1A49B2A0B062F, ::UnityEngine::UIElements::Length B2FA2A8D8BA6CCE4, ::System::Single AD411FDC6890B367)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Length, ::UnityEngine::UIElements::Length, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_GETHASHCODE_OFFSET))(this);
		}

		::System::Void set_x(::UnityEngine::UIElements::Length E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::UIElements::TransformOrigin AFCA99D64D1661F2, ::UnityEngine::UIElements::TransformOrigin F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::TransformOrigin, ::UnityEngine::UIElements::TransformOrigin))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::UnityEngine::UIElements::TransformOrigin Initial()
		{
			return ((::UnityEngine::UIElements::TransformOrigin(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_INITIAL_OFFSET))();
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::TransformOrigin AFCA99D64D1661F2, ::UnityEngine::UIElements::TransformOrigin F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::TransformOrigin, ::UnityEngine::UIElements::TransformOrigin))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Single get_z()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_GET_Z_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::TransformOrigin EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::TransformOrigin))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void set_y(::UnityEngine::UIElements::Length E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::Length get_x()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_GET_X_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length get_y()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMORIGIN_GET_Y_OFFSET))(this);
		}
	};
}
