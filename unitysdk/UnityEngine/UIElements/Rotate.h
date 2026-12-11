#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/Angle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_ROTATE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x152DDCF0)
#define UNITYENGINE_UIELEMENTS_ROTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x152DDC20)
#define UNITYENGINE_UIELEMENTS_ROTATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x152DD7C0)
#define UNITYENGINE_UIELEMENTS_ROTATE_GET_ANGLE_OFFSET UNITYSDK_OFFSET(0x152DD670)
#define UNITYENGINE_UIELEMENTS_ROTATE_GET_AXIS_OFFSET UNITYSDK_OFFSET(0x152DDD70)
#define UNITYENGINE_UIELEMENTS_ROTATE_INITIAL_OFFSET UNITYSDK_OFFSET(0x152DDDA0)
#define UNITYENGINE_UIELEMENTS_ROTATE_NONE_OFFSET UNITYSDK_OFFSET(0x152DA4A0)
#define UNITYENGINE_UIELEMENTS_ROTATE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x152DD740)
#define UNITYENGINE_UIELEMENTS_ROTATE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x152DDDD0)
#define UNITYENGINE_UIELEMENTS_ROTATE_SET_ANGLE_OFFSET UNITYSDK_OFFSET(0x152DDD90)
#define UNITYENGINE_UIELEMENTS_ROTATE_TOQUATERNION_OFFSET UNITYSDK_OFFSET(0x152DD6A0)
#define UNITYENGINE_UIELEMENTS_ROTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x152DD870)
#define UNITYENGINE_UIELEMENTS_ROTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x152DD680)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Rotate_TypeDefinitionIndex = 49294;

	struct alignas(4) Rotate
	{
		::UnityEngine::UIElements::Angle m_Angle; // 0x10
		::UnityEngine::Vector3 m_Axis; // 0x18
		::System::Boolean m_IsNone; // 0x24

		::System::Void _ctor(::UnityEngine::UIElements::Angle F94EBBF50F4E7D67)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Angle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ROTATE__CTOR_OFFSET))(this, F94EBBF50F4E7D67);
		}

		::UnityEngine::UIElements::Angle get_angle()
		{
			return ((::UnityEngine::UIElements::Angle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ROTATE_GET_ANGLE_OFFSET))(this);
		}

		::UnityEngine::Quaternion ToQuaternion()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ROTATE_TOQUATERNION_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::Rotate AFCA99D64D1661F2, ::UnityEngine::UIElements::Rotate F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::Rotate, ::UnityEngine::UIElements::Rotate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ROTATE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ROTATE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ROTATE_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ROTATE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::UnityEngine::Vector3 get_axis()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ROTATE_GET_AXIS_OFFSET))(this);
		}

		::System::Void set_angle(::UnityEngine::UIElements::Angle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Angle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ROTATE_SET_ANGLE_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::UnityEngine::UIElements::Rotate Initial()
		{
			return ((::UnityEngine::UIElements::Rotate(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ROTATE_INITIAL_OFFSET))();
		}
		*/

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::Rotate EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::Rotate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ROTATE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::UnityEngine::UIElements::Rotate None()
		{
			return ((::UnityEngine::UIElements::Rotate(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ROTATE_NONE_OFFSET))();
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::UIElements::Rotate AFCA99D64D1661F2, ::UnityEngine::UIElements::Rotate F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::Rotate, ::UnityEngine::UIElements::Rotate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ROTATE_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
