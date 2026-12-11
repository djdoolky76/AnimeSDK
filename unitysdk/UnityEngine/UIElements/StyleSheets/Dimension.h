#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/Dimension_Unit.h"
#include "unitysdk/UnityEngine/UIElements/Angle.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"
#include "unitysdk/UnityEngine/UIElements/TimeValue.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x151B9370)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x151B9310)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x151B9400)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x151B9340)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION_TOANGLE_OFFSET UNITYSDK_OFFSET(0x151B94D0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION_TOLENGTH_OFFSET UNITYSDK_OFFSET(0x151B9430)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x151B9510)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION_TOTIME_OFFSET UNITYSDK_OFFSET(0x151B94A0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x151B93F0)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int Dimension_TypeDefinitionIndex = 48511;

	struct alignas(4) Dimension
	{
		::UnityEngine::UIElements::StyleSheets::Dimension_Unit unit; // 0x10
		::System::Single value; // 0x14

		::System::Void _ctor(::System::Single E195662459BB85EA, ::UnityEngine::UIElements::StyleSheets::Dimension_Unit F3832CD45C0F8187)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::UIElements::StyleSheets::Dimension_Unit))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION__CTOR_OFFSET))(this, E195662459BB85EA, F3832CD45C0F8187);
		}

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::StyleSheets::Dimension EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Dimension))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::StyleSheets::Dimension AFCA99D64D1661F2, ::UnityEngine::UIElements::StyleSheets::Dimension F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleSheets::Dimension, ::UnityEngine::UIElements::StyleSheets::Dimension))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION_GETHASHCODE_OFFSET))(this);
		}

		::UnityEngine::UIElements::Length ToLength()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION_TOLENGTH_OFFSET))(this);
		}

		::UnityEngine::UIElements::TimeValue ToTime()
		{
			return ((::UnityEngine::UIElements::TimeValue(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION_TOTIME_OFFSET))(this);
		}

		::UnityEngine::UIElements::Angle ToAngle()
		{
			return ((::UnityEngine::UIElements::Angle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION_TOANGLE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_DIMENSION_TOSTRING_OFFSET))(this);
		}
	};
}
