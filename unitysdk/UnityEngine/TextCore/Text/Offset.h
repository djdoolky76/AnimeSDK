#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define UNITYENGINE_TEXTCORE_TEXT_OFFSET_EQUALS_OFFSET UNITYSDK_OFFSET(0x150F0B60)
#define UNITYENGINE_TEXTCORE_TEXT_OFFSET_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x150F0A30)
#define UNITYENGINE_TEXTCORE_TEXT_OFFSET_GET_BOTTOM_OFFSET UNITYSDK_OFFSET(0x150F0BC0)
#define UNITYENGINE_TEXTCORE_TEXT_OFFSET_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x150F0B00)
#define UNITYENGINE_TEXTCORE_TEXT_OFFSET_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x150F0B50)
#define UNITYENGINE_TEXTCORE_TEXT_OFFSET_GET_TOP_OFFSET UNITYSDK_OFFSET(0x150F0C10)
#define UNITYENGINE_TEXTCORE_TEXT_OFFSET_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x150F09B0)
#define UNITYENGINE_TEXTCORE_TEXT_OFFSET_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x150F0BD0)
#define UNITYENGINE_TEXTCORE_TEXT_OFFSET_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x150F0B10)
#define UNITYENGINE_TEXTCORE_TEXT_OFFSET__CCTOR_OFFSET UNITYSDK_OFFSET(0x150F0AF0)
#define UNITYENGINE_TEXTCORE_TEXT_OFFSET__CTOR_OFFSET UNITYSDK_OFFSET(0x150F0A10)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int Offset_TypeDefinitionIndex = 57743;

	struct alignas(4) Offset
	{
		static ::UnityEngine::TextCore::Text::Offset* StaticGet_k_ZeroOffset()
		{
			return (::UnityEngine::TextCore::Text::Offset*)Il2CppClass::FromTypeDefinitionIndex(Offset_TypeDefinitionIndex)->GetStaticField(0xC9E8, 1);
		}
		::System::Single m_Left; // 0x10
		::System::Single m_Right; // 0x14
		::System::Single m_Top; // 0x18
		::System::Single m_Bottom; // 0x1C

		::System::Void _ctor(::System::Single FCE701EDA934F910, ::System::Single EE5C8537E55DE083, ::System::Single B431320FF5BB419B, ::System::Single EB393CFEBF10E7CF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_OFFSET__CTOR_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083, B431320FF5BB419B, EB393CFEBF10E7CF);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_OFFSET__CCTOR_OFFSET))();
		}

		/*
		static ::UnityEngine::TextCore::Text::Offset get_zero()
		{
			return ((::UnityEngine::TextCore::Text::Offset(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_OFFSET_GET_ZERO_OFFSET))();
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_OFFSET_GETHASHCODE_OFFSET))(this);
		}

		::System::Single get_left()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_OFFSET_GET_LEFT_OFFSET))(this);
		}

		/*
		static ::UnityEngine::TextCore::Text::Offset op_Multiply(::UnityEngine::TextCore::Text::Offset BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0)
		{
			return ((::UnityEngine::TextCore::Text::Offset(*)(::UnityEngine::TextCore::Text::Offset, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_OFFSET_OP_MULTIPLY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Single get_right()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_OFFSET_GET_RIGHT_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_OFFSET_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Single get_bottom()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_OFFSET_GET_BOTTOM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::TextCore::Text::Offset AFCA99D64D1661F2, ::UnityEngine::TextCore::Text::Offset F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::TextCore::Text::Offset, ::UnityEngine::TextCore::Text::Offset))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_OFFSET_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Single get_top()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_OFFSET_GET_TOP_OFFSET))(this);
		}
	};
}
