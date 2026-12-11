#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/Internal/ReusableLinkedArrayBufferWriter_Enumerator_State.h"
#include "unitysdk/System/Memory_1.h"
#include "unitysdk/System/ValueType.h"

namespace MemoryPack::Internal { class ReusableLinkedArrayBufferWriter; }
namespace System { class Object; }

#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_ENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13D080D0)
#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_ENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13D08090)
#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_ENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x13D080E0)
#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_ENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x13D08310)
#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13D080A0)
#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_ENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13D07910)

namespace MemoryPack::Internal
{
	inline static constexpr unsigned int ReusableLinkedArrayBufferWriter_Enumerator_TypeDefinitionIndex = 59535;

	struct alignas(8) ReusableLinkedArrayBufferWriter_Enumerator
	{
		::MemoryPack::Internal::ReusableLinkedArrayBufferWriter* parent; // 0x10
		::MemoryPack::Internal::ReusableLinkedArrayBufferWriter_Enumerator_State state; // 0x18
		::System::Byte _padding0[0x4];
		::System::Memory_1<::System::Byte> current; // 0x20
		::System::Byte _padding1[0x8];
		::System::Object* buffersEnumerator; // 0x30

		::System::Void _ctor(::MemoryPack::Internal::ReusableLinkedArrayBufferWriter* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::Internal::ReusableLinkedArrayBufferWriter*))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_ENUMERATOR__CTOR_OFFSET))(this, EF161BAA3C9EB0E2);
		}

		::System::Memory_1<::System::Byte> get_Current()
		{
			return ((::System::Memory_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_ENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_ENUMERATOR_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_ENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_ENUMERATOR_RESET_OFFSET))(this);
		}
	};
}
