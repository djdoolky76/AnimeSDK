#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/SHCoefficients.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_BATCHRENDERERGROUPGLOBALS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C72210)
#define UNITYENGINE_RENDERING_BATCHRENDERERGROUPGLOBALS_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C72320)
#define UNITYENGINE_RENDERING_BATCHRENDERERGROUPGLOBALS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C72E20)
#define UNITYENGINE_RENDERING_BATCHRENDERERGROUPGLOBALS_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x14C725D0)
#define UNITYENGINE_RENDERING_BATCHRENDERERGROUPGLOBALS_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14C71FB0)
#define UNITYENGINE_RENDERING_BATCHRENDERERGROUPGLOBALS_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x14C72BC0)
#define UNITYENGINE_RENDERING_BATCHRENDERERGROUPGLOBALS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C72B80)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BatchRendererGroupGlobals_TypeDefinitionIndex = 54117;

	struct alignas(4) BatchRendererGroupGlobals
	{
		static ::System::Int32* StaticGet_kGlobalsPropertyId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BatchRendererGroupGlobals_TypeDefinitionIndex)->GetStaticField(0xAA50, 1);
		}
		// static const ::System::String* kGlobalsPropertyName; // 0x0
		::UnityEngine::Vector4 ProbesOcclusion; // 0x10
		::UnityEngine::Vector4 SpecCube0_HDR; // 0x20
		::UnityEngine::Vector4 SpecCube1_HDR; // 0x30
		::UnityEngine::Rendering::SHCoefficients SHCoefficients; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHRENDERERGROUPGLOBALS__CCTOR_OFFSET))();
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Rendering::BatchRendererGroupGlobals FCE701EDA934F910, ::UnityEngine::Rendering::BatchRendererGroupGlobals EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::BatchRendererGroupGlobals, ::UnityEngine::Rendering::BatchRendererGroupGlobals))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHRENDERERGROUPGLOBALS_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHRENDERERGROUPGLOBALS_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::UnityEngine::Rendering::BatchRendererGroupGlobals get_Default()
		{
			return ((::UnityEngine::Rendering::BatchRendererGroupGlobals(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHRENDERERGROUPGLOBALS_GET_DEFAULT_OFFSET))();
		}
		*/

		/*
		::System::Boolean Equals_1(::UnityEngine::Rendering::BatchRendererGroupGlobals EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::BatchRendererGroupGlobals))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHRENDERERGROUPGLOBALS_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::Rendering::BatchRendererGroupGlobals FCE701EDA934F910, ::UnityEngine::Rendering::BatchRendererGroupGlobals EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::BatchRendererGroupGlobals, ::UnityEngine::Rendering::BatchRendererGroupGlobals))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHRENDERERGROUPGLOBALS_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHRENDERERGROUPGLOBALS_GETHASHCODE_OFFSET))(this);
		}
	};
}
