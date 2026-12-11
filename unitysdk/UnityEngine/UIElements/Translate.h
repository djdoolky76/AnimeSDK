#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_TRANSLATE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1531CFD0)
#define UNITYENGINE_UIELEMENTS_TRANSLATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1531CF60)
#define UNITYENGINE_UIELEMENTS_TRANSLATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x152EE770)
#define UNITYENGINE_UIELEMENTS_TRANSLATE_GET_X_OFFSET UNITYSDK_OFFSET(0x1531CF30)
#define UNITYENGINE_UIELEMENTS_TRANSLATE_GET_Y_OFFSET UNITYSDK_OFFSET(0x1531CEC0)
#define UNITYENGINE_UIELEMENTS_TRANSLATE_GET_Z_OFFSET UNITYSDK_OFFSET(0x1531CF50)
#define UNITYENGINE_UIELEMENTS_TRANSLATE_NONE_OFFSET UNITYSDK_OFFSET(0x152DA370)
#define UNITYENGINE_UIELEMENTS_TRANSLATE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x152EE4D0)
#define UNITYENGINE_UIELEMENTS_TRANSLATE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1531CED0)
#define UNITYENGINE_UIELEMENTS_TRANSLATE_SET_X_OFFSET UNITYSDK_OFFSET(0x1531CF40)
#define UNITYENGINE_UIELEMENTS_TRANSLATE_SET_Y_OFFSET UNITYSDK_OFFSET(0x1531CEB0)
#define UNITYENGINE_UIELEMENTS_TRANSLATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1531D090)
#define UNITYENGINE_UIELEMENTS_TRANSLATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1530A200)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Translate_TypeDefinitionIndex = 49483;

	struct alignas(4) Translate
	{
		::UnityEngine::UIElements::Length m_X; // 0x10
		::UnityEngine::UIElements::Length m_Y; // 0x18
		::System::Single m_Z; // 0x20
		::System::Boolean m_isNone; // 0x24

		::System::Void _ctor(::UnityEngine::UIElements::Length EFF1A49B2A0B062F, ::UnityEngine::UIElements::Length B2FA2A8D8BA6CCE4, ::System::Single AD411FDC6890B367)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Length, ::UnityEngine::UIElements::Length, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSLATE__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367);
		}

		::System::Void set_y(::UnityEngine::UIElements::Length E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSLATE_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::Length get_y()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSLATE_GET_Y_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::UIElements::Translate AFCA99D64D1661F2, ::UnityEngine::UIElements::Translate F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::Translate, ::UnityEngine::UIElements::Translate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSLATE_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::UnityEngine::UIElements::Length get_x()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSLATE_GET_X_OFFSET))(this);
		}

		::System::Void set_x(::UnityEngine::UIElements::Length E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSLATE_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_z()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSLATE_GET_Z_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::Translate None()
		{
			return ((::UnityEngine::UIElements::Translate(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSLATE_NONE_OFFSET))();
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::Translate EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::Translate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSLATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSLATE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::Translate AFCA99D64D1661F2, ::UnityEngine::UIElements::Translate F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::Translate, ::UnityEngine::UIElements::Translate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSLATE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSLATE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSLATE_TOSTRING_OFFSET))(this);
		}
	};
}
