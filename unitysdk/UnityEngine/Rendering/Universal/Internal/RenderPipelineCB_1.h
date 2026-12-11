#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/RenderPipelineCBBase.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class ComputeBuffer; }

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int RenderPipelineCB_1_TypeDefinitionIndex = 48240;

	template <typename T>
	class RenderPipelineCB_1 : public ::UnityEngine::Rendering::Universal::Internal::RenderPipelineCBBase
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::Int32>* m_GlobalBindings; // 0x0
		::Il2CppArray<::UnityEngine::Vector4>* m_Data; // 0x0
		::UnityEngine::ComputeBuffer* m_GPUConstantBuffer; // 0x0
	};
}
