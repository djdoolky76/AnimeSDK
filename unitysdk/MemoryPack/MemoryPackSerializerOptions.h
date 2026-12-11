#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/StringEncoding.h"
#include "unitysdk/System/Object.h"

namespace System { class IServiceProvider; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Text { class StringBuilder; }

#define MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13D105F0)
#define MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_EQUALS_OFFSET UNITYSDK_OFFSET(0x13D10570)
#define MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13D10950)
#define MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0x13D10930)
#define MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_GET_SERVICEPROVIDER_OFFSET UNITYSDK_OFFSET(0x13D10940)
#define MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_GET_STRINGENCODING_OFFSET UNITYSDK_OFFSET(0x13D10850)
#define MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x13D106F0)
#define MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_SET_STRINGENCODING_OFFSET UNITYSDK_OFFSET(0x13D106E0)
#define MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13D10860)
#define MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D104B0)
#define MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS__CLONE___OFFSET UNITYSDK_OFFSET(0x13D107D0)
#define MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D10820)
#define MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x13D10560)

namespace MemoryPack
{
	inline static constexpr unsigned int MemoryPackSerializerOptions_TypeDefinitionIndex = 59637;

	class MemoryPackSerializerOptions : public ::System::Object
	{
	public:
		static ::MemoryPack::MemoryPackSerializerOptions** StaticGet_Utf8()
		{
			return (::MemoryPack::MemoryPackSerializerOptions**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackSerializerOptions_TypeDefinitionIndex)->GetStaticField(0x22E90, 2);
		}
		static ::MemoryPack::MemoryPackSerializerOptions** StaticGet_Utf16()
		{
			return (::MemoryPack::MemoryPackSerializerOptions**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackSerializerOptions_TypeDefinitionIndex)->GetStaticField(0x22E98, 2);
		}
		static ::MemoryPack::MemoryPackSerializerOptions** StaticGet_Default()
		{
			return (::MemoryPack::MemoryPackSerializerOptions**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackSerializerOptions_TypeDefinitionIndex)->GetStaticField(0x22EA0, 2);
		}
		::System::IServiceProvider* _ServiceProvider_k__BackingField; // 0x10
		::MemoryPack::StringEncoding _StringEncoding_k__BackingField; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MemoryPack::MemoryPackSerializerOptions* B5672D24CCB126FA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackSerializerOptions*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS__CTOR_1_OFFSET))(this, B5672D24CCB126FA);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean Equals_1(::MemoryPack::MemoryPackSerializerOptions* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::MemoryPack::MemoryPackSerializerOptions*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StringEncoding(::MemoryPack::StringEncoding E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::StringEncoding))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_SET_STRINGENCODING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_PRINTMEMBERS_OFFSET))(this, FFBFD5E0390522F2);
		}

		::MemoryPack::MemoryPackSerializerOptions* _Clone__()
		{
			return ((::MemoryPack::MemoryPackSerializerOptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS__CLONE___OFFSET))(this);
		}

		::MemoryPack::StringEncoding get_StringEncoding()
		{
			return ((::MemoryPack::StringEncoding(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_GET_STRINGENCODING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_TOSTRING_OFFSET))(this);
		}

		::System::Type* get_EqualityContract()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_GET_EQUALITYCONTRACT_OFFSET))(this);
		}

		::System::IServiceProvider* get_ServiceProvider()
		{
			return ((::System::IServiceProvider*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_GET_SERVICEPROVIDER_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKSERIALIZEROPTIONS_GETHASHCODE_OFFSET))(this);
		}
	};
}
