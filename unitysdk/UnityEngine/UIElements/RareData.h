#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/Cursor.h"
#include "unitysdk/UnityEngine/UIElements/OverflowClipBox.h"
#include "unitysdk/UnityEngine/UIElements/TextOverflow.h"
#include "unitysdk/UnityEngine/UIElements/TextOverflowPosition.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class Object; }

#define UNITYENGINE_UIELEMENTS_RAREDATA_COPYFROM_OFFSET UNITYSDK_OFFSET(0x151D3E00)
#define UNITYENGINE_UIELEMENTS_RAREDATA_COPY_OFFSET UNITYSDK_OFFSET(0x151D46A0)
#define UNITYENGINE_UIELEMENTS_RAREDATA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x151D43D0)
#define UNITYENGINE_UIELEMENTS_RAREDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x151D40B0)
#define UNITYENGINE_UIELEMENTS_RAREDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x151D3FA0)
#define UNITYENGINE_UIELEMENTS_RAREDATA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x151D3E10)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RareData_TypeDefinitionIndex = 48601;

	struct alignas(4) RareData
	{
		::UnityEngine::UIElements::Cursor cursor; // 0x10
		::UnityEngine::UIElements::TextOverflow textOverflow; // 0x28
		::UnityEngine::Color unityBackgroundImageTintColor; // 0x2C
		::UnityEngine::UIElements::OverflowClipBox unityOverflowClipBox; // 0x3C
		::System::Int32 unitySliceBottom; // 0x40
		::System::Int32 unitySliceLeft; // 0x44
		::System::Int32 unitySliceRight; // 0x48
		::System::Single unitySliceScale; // 0x4C
		::System::Int32 unitySliceTop; // 0x50
		::UnityEngine::UIElements::TextOverflowPosition unityTextOverflowPosition; // 0x54

		/*
		::System::Void CopyFrom(::UnityEngine::UIElements::RareData& EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::RareData&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RAREDATA_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::RareData AFCA99D64D1661F2, ::UnityEngine::UIElements::RareData F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::RareData, ::UnityEngine::UIElements::RareData))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RAREDATA_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RAREDATA_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RAREDATA_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::RareData EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::RareData))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RAREDATA_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::UnityEngine::UIElements::RareData Copy()
		{
			return ((::UnityEngine::UIElements::RareData(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RAREDATA_COPY_OFFSET))(this);
		}
		*/
	};
}
