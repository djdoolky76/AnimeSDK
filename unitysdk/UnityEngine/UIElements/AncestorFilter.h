#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/CountingBloomFilter.h"

namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine::UIElements { class StyleComplexSelector; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_ANCESTORFILTER_ADDHASH_OFFSET UNITYSDK_OFFSET(0x151D3B60)
#define UNITYENGINE_UIELEMENTS_ANCESTORFILTER_ISCANDIDATE_OFFSET UNITYSDK_OFFSET(0x151D3C00)
#define UNITYENGINE_UIELEMENTS_ANCESTORFILTER_POPELEMENT_OFFSET UNITYSDK_OFFSET(0x151D3D20)
#define UNITYENGINE_UIELEMENTS_ANCESTORFILTER_PUSHELEMENT_OFFSET UNITYSDK_OFFSET(0x151D3710)
#define UNITYENGINE_UIELEMENTS_ANCESTORFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x151D3CE0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int AncestorFilter_TypeDefinitionIndex = 48596;

	class AncestorFilter : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::CountingBloomFilter m_CountingBloomFilter; // 0x10
		::System::Collections::Generic::Stack_1<::System::Int32>* m_HashStack; // 0x4010

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ANCESTORFILTER__CTOR_OFFSET))(this);
		}

		::System::Void PushElement(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ANCESTORFILTER_PUSHELEMENT_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Boolean IsCandidate(::UnityEngine::UIElements::StyleComplexSelector* E311E45B10375E2E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleComplexSelector*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ANCESTORFILTER_ISCANDIDATE_OFFSET))(this, E311E45B10375E2E);
		}

		::System::Void PopElement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ANCESTORFILTER_POPELEMENT_OFFSET))(this);
		}

		::System::Void AddHash(::System::Int32 A558629AC86B2EC8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ANCESTORFILTER_ADDHASH_OFFSET))(this, A558629AC86B2EC8);
		}
	};
}
