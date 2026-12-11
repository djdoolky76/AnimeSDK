#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::IO::MemoryMappedFiles { class MemoryMappedFile; }
namespace System::IO::MemoryMappedFiles { class MemoryMappedViewAccessor; }

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int MemoryMappedFlatBuffer_1_TypeDefinitionIndex = 60753;

	template <typename T>
	class MemoryMappedFlatBuffer_1 : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_kStreamingAssetsPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MemoryMappedFlatBuffer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::IO::MemoryMappedFiles::MemoryMappedFile* _mmf; // 0x0
		::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* _mmv; // 0x0
		T _RootTable_k__BackingField; // 0x0
	};
}
