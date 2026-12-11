#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_GenericComponentBuffers_1_TypeDefinitionIndex = 2418;

	template <typename T>
	class EntityManagerCore_GenericComponentBuffers_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _LogicBuffer_k__BackingField; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* _MixinBuffer_k__BackingField; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* _EntityInterfaceBuffer_k__BackingField; // 0x0
	};
}
