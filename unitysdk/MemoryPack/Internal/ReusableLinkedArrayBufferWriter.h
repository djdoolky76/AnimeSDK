#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/Internal/BufferSegment.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/Internal/ReusableLinkedArrayBufferWriter_Enumerator.h"
#include "unitysdk/System/Span_1.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_ADVANCE_OFFSET UNITYSDK_OFFSET(0x13D07960)
#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_DANGEROUSGETFIRSTBUFFER_OFFSET UNITYSDK_OFFSET(0x13D08080)
#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x13D078F0)
#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_GETSPAN_OFFSET UNITYSDK_OFFSET(0x13D06E20)
#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_GET_USEFIRSTBUFFER_OFFSET UNITYSDK_OFFSET(0x13D07DE0)
#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_RESETCORE_OFFSET UNITYSDK_OFFSET(0x13D07F30)
#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_RESET_OFFSET UNITYSDK_OFFSET(0x13D076D0)
#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_TOARRAYANDRESET_OFFSET UNITYSDK_OFFSET(0x13D07990)
#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D07930)
#define MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D07F90)

namespace MemoryPack::Internal
{
	inline static constexpr unsigned int ReusableLinkedArrayBufferWriter_TypeDefinitionIndex = 59536;

	class ReusableLinkedArrayBufferWriter : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_noUseFirstBufferSentinel()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(ReusableLinkedArrayBufferWriter_TypeDefinitionIndex)->GetStaticField(0x22E60, 2);
		}
		::Il2CppArray<::System::Byte>* firstBuffer; // 0x10
		::System::Collections::Generic::List_1<::MemoryPack::Internal::BufferSegment>* buffers; // 0x18
		::MemoryPack::Internal::BufferSegment current; // 0x20
		::System::Int32 nextBufferSize; // 0x30
		::System::Int32 totalWritten; // 0x34
		::System::Int32 firstBufferWritten; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Boolean E18EA5F888003155, ::System::Boolean BE73589006111956)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER__CTOR_OFFSET))(this, E18EA5F888003155, BE73589006111956);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_RESET_OFFSET))(this);
		}

		::MemoryPack::Internal::ReusableLinkedArrayBufferWriter_Enumerator GetEnumerator()
		{
			return ((::MemoryPack::Internal::ReusableLinkedArrayBufferWriter_Enumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void Advance(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_ADVANCE_OFFSET))(this, A8641AFB2F850245);
		}

		::Il2CppArray<::System::Byte>* ToArrayAndReset()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_TOARRAYANDRESET_OFFSET))(this);
		}

		::System::Span_1<::System::Byte> GetSpan(::System::Int32 AF15C1473152E639)
		{
			return ((::System::Span_1<::System::Byte>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_GETSPAN_OFFSET))(this, AF15C1473152E639);
		}

		::System::Void ResetCore()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_RESETCORE_OFFSET))(this);
		}

		::System::Boolean get_UseFirstBuffer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_GET_USEFIRSTBUFFER_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* DangerousGetFirstBuffer()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_INTERNAL_REUSABLELINKEDARRAYBUFFERWRITER_DANGEROUSGETFIRSTBUFFER_OFFSET))(this);
		}
	};
}
