#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define XLUA_OBJECTPOOL_SLOT__CTOR_OFFSET UNITYSDK_OFFSET(0x9F37440)

namespace XLua
{
	inline static constexpr unsigned int ObjectPool_Slot_TypeDefinitionIndex = 23426;

	struct alignas(8) ObjectPool_Slot
	{
		::System::Int32 next; // 0x10
		::System::Byte _padding0[0x4];
		::System::Object* obj; // 0x18

		::System::Void _ctor(::System::Int32 FB114E0661DF0A10, ::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTPOOL_SLOT__CTOR_OFFSET))(this, FB114E0661DF0A10, E6305A864FEE47A4);
		}
	};
}
