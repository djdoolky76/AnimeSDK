#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Threading { class ReaderWriterLockSlim; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PacketQueue_1_TypeDefinitionIndex = 16203;

	template <typename T>
	class PacketQueue_1 : public ::System::Object
	{
	public:
		::Il2CppArray<T>* m_items; // 0x0
		::System::Threading::ReaderWriterLockSlim* m_lock; // 0x0
		::System::Int32 m_size; // 0x0
		::System::Int32 m_head; // 0x0
	};
}
