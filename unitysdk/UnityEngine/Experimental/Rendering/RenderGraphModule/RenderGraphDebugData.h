#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x14CD3FD0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14CD4240)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphDebugData_TypeDefinitionIndex = 54426;

	class RenderGraphDebugData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* passList; // 0x10
		::Il2CppArray<::System::Collections::Generic::List_1<::System::Object*>*>* resourceLists; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGDATA__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGDATA_CLEAR_OFFSET))(this);
		}
	};
}
