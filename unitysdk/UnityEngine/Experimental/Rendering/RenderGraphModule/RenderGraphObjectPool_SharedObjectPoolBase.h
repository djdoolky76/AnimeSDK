#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHOBJECTPOOL_SHAREDOBJECTPOOLBASE_CLEARALL_OFFSET UNITYSDK_OFFSET(0x14CAF2C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHOBJECTPOOL_SHAREDOBJECTPOOLBASE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CAF3A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHOBJECTPOOL_SHAREDOBJECTPOOLBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CAF390)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphObjectPool_SharedObjectPoolBase_TypeDefinitionIndex = 54298;

	class RenderGraphObjectPool_SharedObjectPoolBase : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_s_AllocatedPools()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(RenderGraphObjectPool_SharedObjectPoolBase_TypeDefinitionIndex)->GetStaticField(0x222C8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHOBJECTPOOL_SHAREDOBJECTPOOLBASE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHOBJECTPOOL_SHAREDOBJECTPOOLBASE__CCTOR_OFFSET))();
		}

		static ::System::Void ClearAll()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHOBJECTPOOL_SHAREDOBJECTPOOLBASE_CLEARALL_OFFSET))();
		}
	};
}
