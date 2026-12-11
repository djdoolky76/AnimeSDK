#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }

#define MEMORYPACK_ERRORMEMORYPACKFORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13D116D0)
#define MEMORYPACK_ERRORMEMORYPACKFORMATTER_THROW_OFFSET UNITYSDK_OFFSET(0x13D11730)
#define MEMORYPACK_ERRORMEMORYPACKFORMATTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D0E8D0)
#define MEMORYPACK_ERRORMEMORYPACKFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0E270)

namespace MemoryPack
{
	inline static constexpr unsigned int ErrorMemoryPackFormatter_TypeDefinitionIndex = 59656;

	class ErrorMemoryPackFormatter : public ::System::Object
	{
	public:
		::System::String* message; // 0x10
		::System::Type* type; // 0x18

		::System::Void _ctor(::System::Type* F001312809ED3B48, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + MEMORYPACK_ERRORMEMORYPACKFORMATTER__CTOR_OFFSET))(this, F001312809ED3B48, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_1(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MEMORYPACK_ERRORMEMORYPACKFORMATTER__CTOR_1_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::System::Object*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::System::Object*&))((::PBYTE)hIl2Cpp + MEMORYPACK_ERRORMEMORYPACKFORMATTER_DESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}

		::System::Void Throw()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_ERRORMEMORYPACKFORMATTER_THROW_OFFSET))(this);
		}
	};
}
