#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { class IFormatProvider; }
namespace System { class String; }

#define UNITYENGINE_RECTINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x150A24F0)
#define UNITYENGINE_RECTINT_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x150A2540)
#define UNITYENGINE_RECTINT_GET_MAX_OFFSET UNITYSDK_OFFSET(0x150A2180)
#define UNITYENGINE_RECTINT_GET_MIN_OFFSET UNITYSDK_OFFSET(0x150A2490)
#define UNITYENGINE_RECTINT_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x150A24E0)
#define UNITYENGINE_RECTINT_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x150A2880)
#define UNITYENGINE_RECTINT_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x150A2900)
#define UNITYENGINE_RECTINT_GET_XMAX_OFFSET UNITYSDK_OFFSET(0x150A2560)
#define UNITYENGINE_RECTINT_GET_XMIN_OFFSET UNITYSDK_OFFSET(0x150A2550)
#define UNITYENGINE_RECTINT_GET_X_OFFSET UNITYSDK_OFFSET(0x150A24C0)
#define UNITYENGINE_RECTINT_GET_YMAX_OFFSET UNITYSDK_OFFSET(0x150A28B0)
#define UNITYENGINE_RECTINT_GET_YMIN_OFFSET UNITYSDK_OFFSET(0x150A28C0)
#define UNITYENGINE_RECTINT_GET_Y_OFFSET UNITYSDK_OFFSET(0x150A28D0)
#define UNITYENGINE_RECTINT_OVERLAPS_OFFSET UNITYSDK_OFFSET(0x150A27F0)
#define UNITYENGINE_RECTINT_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x150A2520)
#define UNITYENGINE_RECTINT_SET_MAX_OFFSET UNITYSDK_OFFSET(0x150A2970)
#define UNITYENGINE_RECTINT_SET_MIN_OFFSET UNITYSDK_OFFSET(0x150A2910)
#define UNITYENGINE_RECTINT_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x150A2170)
#define UNITYENGINE_RECTINT_SET_XMAX_OFFSET UNITYSDK_OFFSET(0x150A2530)
#define UNITYENGINE_RECTINT_SET_XMIN_OFFSET UNITYSDK_OFFSET(0x150A2890)
#define UNITYENGINE_RECTINT_SET_X_OFFSET UNITYSDK_OFFSET(0x150A27E0)
#define UNITYENGINE_RECTINT_SET_YMAX_OFFSET UNITYSDK_OFFSET(0x150A24D0)
#define UNITYENGINE_RECTINT_SET_YMIN_OFFSET UNITYSDK_OFFSET(0x150A2950)
#define UNITYENGINE_RECTINT_SET_Y_OFFSET UNITYSDK_OFFSET(0x150A21B0)
#define UNITYENGINE_RECTINT_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x150A2570)
#define UNITYENGINE_RECTINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x150A21C0)
#define UNITYENGINE_RECTINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x150A28E0)
#define UNITYENGINE_RECTINT__CTOR_OFFSET UNITYSDK_OFFSET(0x150A27C0)

namespace UnityEngine
{
	inline static constexpr unsigned int RectInt_TypeDefinitionIndex = 52909;

	struct alignas(4) RectInt
	{
		::System::Int32 m_XMin; // 0x10
		::System::Int32 m_YMin; // 0x14
		::System::Int32 m_Width; // 0x18
		::System::Int32 m_Height; // 0x1C

		::System::Void _ctor(::UnityEngine::Vector2Int E9B0D312D0999C8E, ::UnityEngine::Vector2Int F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT__CTOR_OFFSET))(this, E9B0D312D0999C8E, F0C4195D45FF4AC5);
		}

		::System::Void _ctor_1(::System::Int32 F12F380D09E9B0B8, ::System::Int32 E1715A12063327E5, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT__CTOR_1_OFFSET))(this, F12F380D09E9B0B8, E1715A12063327E5, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Void set_width(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2Int get_max()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_GET_MAX_OFFSET))(this);
		}

		::System::Void set_y(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_TOSTRING_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		::UnityEngine::Vector2Int get_min()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_GET_MIN_OFFSET))(this);
		}

		::System::Int32 get_x()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_GET_X_OFFSET))(this);
		}

		::System::Void set_yMax(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_SET_YMAX_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2Int get_position()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_GET_POSITION_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::RectInt EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void set_height(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_SET_HEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_xMax(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_SET_XMAX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_height()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_GET_HEIGHT_OFFSET))(this);
		}

		::System::Int32 get_xMin()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_GET_XMIN_OFFSET))(this);
		}

		::System::Int32 get_xMax()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_GET_XMAX_OFFSET))(this);
		}

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_TOSTRING_1_OFFSET))(this);
		}

		::System::Void set_x(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Boolean Overlaps(::UnityEngine::RectInt EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_OVERLAPS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::UnityEngine::Vector2Int get_size()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_GET_SIZE_OFFSET))(this);
		}

		::System::Void set_xMin(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_SET_XMIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_yMax()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_GET_YMAX_OFFSET))(this);
		}

		::System::Int32 get_yMin()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_GET_YMIN_OFFSET))(this);
		}

		::System::Int32 get_y()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_GET_Y_OFFSET))(this);
		}

		::System::Int32 get_width()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_GET_WIDTH_OFFSET))(this);
		}

		::System::Void set_min(::UnityEngine::Vector2Int E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_SET_MIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_yMin(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_SET_YMIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_max(::UnityEngine::Vector2Int E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_RECTINT_SET_MAX_OFFSET))(this, E195662459BB85EA);
		}
	};
}
