#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/Vertex.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class MeshWriteData; }
namespace UnityEngine::UIElements::UIR { template <typename T> class TempAllocator_1; }

#define UNITYENGINE_UIELEMENTS_UIR_DETACHEDALLOCATOR_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x15243690)
#define UNITYENGINE_UIELEMENTS_UIR_DETACHEDALLOCATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15243640)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int DetachedAllocator_TypeDefinitionIndex = 48949;

	class DetachedAllocator : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::UIR::TempAllocator_1<::UnityEngine::UIElements::Vertex>* m_VertsPool; // 0x10
		::UnityEngine::UIElements::UIR::TempAllocator_1<::System::UInt16>* m_IndexPool; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::MeshWriteData*>* m_MeshWriteDataPool; // 0x20
		::System::Int32 m_MeshWriteDataCount; // 0x28
		::System::Boolean m_Disposed; // 0x2C

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_DETACHEDALLOCATOR_DISPOSE_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_DETACHEDALLOCATOR_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}
	};
}
