#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/IRenderGraphResourcePool.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedList_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphResourcePool_1_TypeDefinitionIndex = 54346;

	template <typename T>
	class RenderGraphResourcePool_1 : public ::UnityEngine::Experimental::Rendering::RenderGraphModule::IRenderGraphResourcePool
	{
	public:
		static ::System::Int32* StaticGet_s_CurrentFrameIndex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RenderGraphResourcePool_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		// static const ::System::Int32 kStaleResourceLifetime = 0xA; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::SortedList_2<::System::Int32, ::System::ValueTuple_2<T, ::System::Int32>>*>* m_ResourcePool; // 0x0
		::System::Collections::Generic::List_1<::System::Int32>* m_RemoveList; // 0x0
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, T>>* m_FrameAllocatedResources; // 0x0
	};
}
