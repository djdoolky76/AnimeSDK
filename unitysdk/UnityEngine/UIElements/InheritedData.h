#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/FontDefinition.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"
#include "unitysdk/UnityEngine/UIElements/TextShadow.h"
#include "unitysdk/UnityEngine/UIElements/Visibility.h"
#include "unitysdk/UnityEngine/UIElements/WhiteSpace.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/FontStyle.h"
#include "unitysdk/UnityEngine/TextAnchor.h"

namespace System { class Object; }
namespace UnityEngine { class Font; }

#define UNITYENGINE_UIELEMENTS_INHERITEDDATA_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1533AF20)
#define UNITYENGINE_UIELEMENTS_INHERITEDDATA_COPY_OFFSET UNITYSDK_OFFSET(0x1533B310)
#define UNITYENGINE_UIELEMENTS_INHERITEDDATA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1533AA60)
#define UNITYENGINE_UIELEMENTS_INHERITEDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x1533A9C0)
#define UNITYENGINE_UIELEMENTS_INHERITEDDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1533AAB0)
#define UNITYENGINE_UIELEMENTS_INHERITEDDATA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1533AF30)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int InheritedData_TypeDefinitionIndex = 49547;

	struct alignas(8) InheritedData
	{
		::UnityEngine::Color color; // 0x10
		::UnityEngine::UIElements::Length fontSize; // 0x20
		::UnityEngine::UIElements::Length letterSpacing; // 0x28
		::UnityEngine::UIElements::TextShadow textShadow; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::Font* unityFont; // 0x50
		::UnityEngine::UIElements::FontDefinition unityFontDefinition; // 0x58
		::UnityEngine::FontStyle unityFontStyleAndWeight; // 0x68
		::UnityEngine::UIElements::Length unityParagraphSpacing; // 0x6C
		::UnityEngine::TextAnchor unityTextAlign; // 0x74
		::UnityEngine::Color unityTextOutlineColor; // 0x78
		::System::Single unityTextOutlineWidth; // 0x88
		::UnityEngine::UIElements::Visibility visibility; // 0x8C
		::UnityEngine::UIElements::WhiteSpace whiteSpace; // 0x90
		::UnityEngine::UIElements::Length wordSpacing; // 0x94

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INHERITEDDATA_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INHERITEDDATA_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom(::UnityEngine::UIElements::InheritedData& EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::InheritedData&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INHERITEDDATA_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::InheritedData AFCA99D64D1661F2, ::UnityEngine::UIElements::InheritedData F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::InheritedData, ::UnityEngine::UIElements::InheritedData))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INHERITEDDATA_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::UnityEngine::UIElements::InheritedData Copy()
		{
			return ((::UnityEngine::UIElements::InheritedData(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INHERITEDDATA_COPY_OFFSET))(this);
		}
		*/

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::InheritedData EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::InheritedData))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INHERITEDDATA_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
