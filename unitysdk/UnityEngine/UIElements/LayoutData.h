#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/Align.h"
#include "unitysdk/UnityEngine/UIElements/DisplayStyle.h"
#include "unitysdk/UnityEngine/UIElements/FlexDirection.h"
#include "unitysdk/UnityEngine/UIElements/Justify.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"
#include "unitysdk/UnityEngine/UIElements/Position.h"
#include "unitysdk/UnityEngine/UIElements/Wrap.h"

namespace System { class Object; }

#define UNITYENGINE_UIELEMENTS_LAYOUTDATA_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1527F9E0)
#define UNITYENGINE_UIELEMENTS_LAYOUTDATA_COPY_OFFSET UNITYSDK_OFFSET(0x1527F9F0)
#define UNITYENGINE_UIELEMENTS_LAYOUTDATA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1527F940)
#define UNITYENGINE_UIELEMENTS_LAYOUTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x1527F3F0)
#define UNITYENGINE_UIELEMENTS_LAYOUTDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1527F440)
#define UNITYENGINE_UIELEMENTS_LAYOUTDATA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1527EF20)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int LayoutData_TypeDefinitionIndex = 49152;

	struct alignas(4) LayoutData
	{
		::UnityEngine::UIElements::Align alignContent; // 0x10
		::UnityEngine::UIElements::Align alignItems; // 0x14
		::UnityEngine::UIElements::Align alignSelf; // 0x18
		::System::Single borderBottomWidth; // 0x1C
		::System::Single borderLeftWidth; // 0x20
		::System::Single borderRightWidth; // 0x24
		::System::Single borderTopWidth; // 0x28
		::UnityEngine::UIElements::Length bottom; // 0x2C
		::UnityEngine::UIElements::DisplayStyle display; // 0x34
		::UnityEngine::UIElements::Length flexBasis; // 0x38
		::UnityEngine::UIElements::FlexDirection flexDirection; // 0x40
		::System::Single flexGrow; // 0x44
		::System::Single flexShrink; // 0x48
		::UnityEngine::UIElements::Wrap flexWrap; // 0x4C
		::UnityEngine::UIElements::Length height; // 0x50
		::UnityEngine::UIElements::Justify justifyContent; // 0x58
		::UnityEngine::UIElements::Length left; // 0x5C
		::UnityEngine::UIElements::Length marginBottom; // 0x64
		::UnityEngine::UIElements::Length marginLeft; // 0x6C
		::UnityEngine::UIElements::Length marginRight; // 0x74
		::UnityEngine::UIElements::Length marginTop; // 0x7C
		::UnityEngine::UIElements::Length maxHeight; // 0x84
		::UnityEngine::UIElements::Length maxWidth; // 0x8C
		::UnityEngine::UIElements::Length minHeight; // 0x94
		::UnityEngine::UIElements::Length minWidth; // 0x9C
		::UnityEngine::UIElements::Length paddingBottom; // 0xA4
		::UnityEngine::UIElements::Length paddingLeft; // 0xAC
		::UnityEngine::UIElements::Length paddingRight; // 0xB4
		::UnityEngine::UIElements::Length paddingTop; // 0xBC
		::UnityEngine::UIElements::Position position; // 0xC4
		::UnityEngine::UIElements::Length right; // 0xC8
		::UnityEngine::UIElements::Length top; // 0xD0
		::UnityEngine::UIElements::Length width; // 0xD8

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::LayoutData AFCA99D64D1661F2, ::UnityEngine::UIElements::LayoutData F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::LayoutData, ::UnityEngine::UIElements::LayoutData))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LAYOUTDATA_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::LayoutData EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::LayoutData))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LAYOUTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LAYOUTDATA_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LAYOUTDATA_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Void CopyFrom(::UnityEngine::UIElements::LayoutData& EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::LayoutData&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LAYOUTDATA_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::UnityEngine::UIElements::LayoutData Copy()
		{
			return ((::UnityEngine::UIElements::LayoutData(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LAYOUTDATA_COPY_OFFSET))(this);
		}
		*/
	};
}
