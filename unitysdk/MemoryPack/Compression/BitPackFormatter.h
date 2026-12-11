#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MEMORYPACK_COMPRESSION_BITPACKFORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13D11040)
#define MEMORYPACK_COMPRESSION_BITPACKFORMATTER_GET_OFFSET UNITYSDK_OFFSET(0x13D10FF0)
#define MEMORYPACK_COMPRESSION_BITPACKFORMATTER_SET_OFFSET UNITYSDK_OFFSET(0x13D10FC0)
#define MEMORYPACK_COMPRESSION_BITPACKFORMATTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D11000)
#define MEMORYPACK_COMPRESSION_BITPACKFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D10FE0)

namespace MemoryPack::Compression
{
	inline static constexpr unsigned int BitPackFormatter_TypeDefinitionIndex = 59649;

	class BitPackFormatter
	{
	public:
		static ::MemoryPack::Compression::BitPackFormatter** StaticGet_Default()
		{
			return (::MemoryPack::Compression::BitPackFormatter**)Il2CppClass::FromTypeDefinitionIndex(BitPackFormatter_TypeDefinitionIndex)->GetStaticField(0x22E00, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BITPACKFORMATTER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BITPACKFORMATTER__CCTOR_OFFSET))();
		}

		::System::Void Set(::System::Int32& AB86B43DFE29D347, ::System::Int32 A49D34EC4D431153, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BITPACKFORMATTER_SET_OFFSET))(this, AB86B43DFE29D347, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Boolean Get(::System::Int32 AB86B43DFE29D347, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BITPACKFORMATTER_GET_OFFSET))(this, AB86B43DFE29D347, A49D34EC4D431153);
		}

		::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::Il2CppArray<::System::Boolean>*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::Il2CppArray<::System::Boolean>*&))((::PBYTE)hIl2Cpp + MEMORYPACK_COMPRESSION_BITPACKFORMATTER_DESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
