#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/ConstantBufferBase.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class ComputeBuffer; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ConstantBuffer_1_TypeDefinitionIndex = 54210;

	template <typename T>
	class ConstantBuffer_1 : public ::UnityEngine::Rendering::ConstantBufferBase
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::Int32>* m_GlobalBindings; // 0x0
		::Il2CppArray<T>* m_Data; // 0x0
		::UnityEngine::ComputeBuffer* m_GPUConstantBuffer; // 0x0
	};
}
