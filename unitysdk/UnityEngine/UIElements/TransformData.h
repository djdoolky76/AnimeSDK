#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/Rotate.h"
#include "unitysdk/UnityEngine/UIElements/Scale.h"
#include "unitysdk/UnityEngine/UIElements/TransformOrigin.h"
#include "unitysdk/UnityEngine/UIElements/Translate.h"

namespace System { class Object; }

#define UNITYENGINE_UIELEMENTS_TRANSFORMDATA_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1531E8D0)
#define UNITYENGINE_UIELEMENTS_TRANSFORMDATA_COPY_OFFSET UNITYSDK_OFFSET(0x1531ED20)
#define UNITYENGINE_UIELEMENTS_TRANSFORMDATA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1531E8E0)
#define UNITYENGINE_UIELEMENTS_TRANSFORMDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x1531E590)
#define UNITYENGINE_UIELEMENTS_TRANSFORMDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1531EAE0)
#define UNITYENGINE_UIELEMENTS_TRANSFORMDATA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1531E730)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TransformData_TypeDefinitionIndex = 49493;

	struct alignas(4) TransformData
	{
		::UnityEngine::UIElements::Rotate rotate; // 0x10
		::UnityEngine::UIElements::Scale scale; // 0x28
		::UnityEngine::UIElements::TransformOrigin transformOrigin; // 0x38
		::UnityEngine::UIElements::Translate translate; // 0x4C

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::TransformData EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::TransformData))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::TransformData AFCA99D64D1661F2, ::UnityEngine::UIElements::TransformData F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::TransformData, ::UnityEngine::UIElements::TransformData))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMDATA_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::System::Void CopyFrom(::UnityEngine::UIElements::TransformData& EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TransformData&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMDATA_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMDATA_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMDATA_GETHASHCODE_OFFSET))(this);
		}

		/*
		::UnityEngine::UIElements::TransformData Copy()
		{
			return ((::UnityEngine::UIElements::TransformData(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSFORMDATA_COPY_OFFSET))(this);
		}
		*/
	};
}
