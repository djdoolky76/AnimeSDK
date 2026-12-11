#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class ConstantBufferBase; }

#define UNITYENGINE_RENDERING_CONSTANTBUFFER_REGISTER_OFFSET UNITYSDK_OFFSET(0x14C71740)
#define UNITYENGINE_RENDERING_CONSTANTBUFFER_RELEASEALL_OFFSET UNITYSDK_OFFSET(0x14C71560)
#define UNITYENGINE_RENDERING_CONSTANTBUFFER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C71690)
#define UNITYENGINE_RENDERING_CONSTANTBUFFER__CTOR_OFFSET UNITYSDK_OFFSET(0x14C71800)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ConstantBuffer_TypeDefinitionIndex = 54114;

	class ConstantBuffer : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ConstantBufferBase*>** StaticGet_m_RegisteredConstantBuffers()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::ConstantBufferBase*>**)Il2CppClass::FromTypeDefinitionIndex(ConstantBuffer_TypeDefinitionIndex)->GetStaticField(0x28328, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CONSTANTBUFFER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CONSTANTBUFFER__CTOR_OFFSET))(this);
		}

		static ::System::Void ReleaseAll()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CONSTANTBUFFER_RELEASEALL_OFFSET))();
		}

		static ::System::Void Register(::UnityEngine::Rendering::ConstantBufferBase* BF13A1A710717AD3)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ConstantBufferBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CONSTANTBUFFER_REGISTER_OFFSET))(BF13A1A710717AD3);
		}
	};
}
