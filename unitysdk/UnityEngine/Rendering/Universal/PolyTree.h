#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/PolyNode.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_POLYTREE_CLEAR_OFFSET UNITYSDK_OFFSET(0x14D942A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POLYTREE_GETFIRST_OFFSET UNITYSDK_OFFSET(0x14D944F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POLYTREE_GET_TOTAL_OFFSET UNITYSDK_OFFSET(0x14D94380)
#define UNITYENGINE_RENDERING_UNIVERSAL_POLYTREE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D94440)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PolyTree_TypeDefinitionIndex = 47558;

	class PolyTree : public ::UnityEngine::Rendering::Universal::PolyNode
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::PolyNode*>* m_AllPolys; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POLYTREE__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POLYTREE_CLEAR_OFFSET))(this);
		}

		::System::Int32 get_Total()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POLYTREE_GET_TOTAL_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::PolyNode* GetFirst()
		{
			return ((::UnityEngine::Rendering::Universal::PolyNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POLYTREE_GETFIRST_OFFSET))(this);
		}
	};
}
