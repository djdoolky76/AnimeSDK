#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/Background.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundPosition.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundRepeat.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundSize.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"
#include "unitysdk/UnityEngine/UIElements/OverflowInternal.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class Object; }

#define UNITYENGINE_UIELEMENTS_VISUALDATA_COPYFROM_OFFSET UNITYSDK_OFFSET(0x152FF040)
#define UNITYENGINE_UIELEMENTS_VISUALDATA_COPY_OFFSET UNITYSDK_OFFSET(0x152FF050)
#define UNITYENGINE_UIELEMENTS_VISUALDATA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x152FF070)
#define UNITYENGINE_UIELEMENTS_VISUALDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x152FEFF0)
#define UNITYENGINE_UIELEMENTS_VISUALDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x152FE670)
#define UNITYENGINE_UIELEMENTS_VISUALDATA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x152FEBF0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualData_TypeDefinitionIndex = 49414;

	struct alignas(4) VisualData
	{
		::UnityEngine::Color backgroundColor; // 0x10
		::UnityEngine::UIElements::Background backgroundImage; // 0x20
		::UnityEngine::UIElements::BackgroundPosition backgroundPositionX; // 0x40
		::UnityEngine::UIElements::BackgroundPosition backgroundPositionY; // 0x4C
		::UnityEngine::UIElements::BackgroundRepeat backgroundRepeat; // 0x58
		::UnityEngine::UIElements::BackgroundSize backgroundSize; // 0x60
		::UnityEngine::Color borderBottomColor; // 0x74
		::UnityEngine::UIElements::Length borderBottomLeftRadius; // 0x84
		::UnityEngine::UIElements::Length borderBottomRightRadius; // 0x8C
		::UnityEngine::Color borderLeftColor; // 0x94
		::UnityEngine::Color borderRightColor; // 0xA4
		::UnityEngine::Color borderTopColor; // 0xB4
		::UnityEngine::UIElements::Length borderTopLeftRadius; // 0xC4
		::UnityEngine::UIElements::Length borderTopRightRadius; // 0xCC
		::System::Single opacity; // 0xD4
		::UnityEngine::UIElements::OverflowInternal overflow; // 0xD8

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALDATA_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::VisualData AFCA99D64D1661F2, ::UnityEngine::UIElements::VisualData F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualData, ::UnityEngine::UIElements::VisualData))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALDATA_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::VisualData EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualData))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom(::UnityEngine::UIElements::VisualData& EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualData&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALDATA_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::UnityEngine::UIElements::VisualData Copy()
		{
			return ((::UnityEngine::UIElements::VisualData(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALDATA_COPY_OFFSET))(this);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALDATA_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
