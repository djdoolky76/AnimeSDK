#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Google/FlatBuffers/ByteSpan.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GOOGLE_FLATBUFFERS_BYTEPOOL_GETSTRINGBYTES_OFFSET UNITYSDK_OFFSET(0xD9A55C0)
#define GOOGLE_FLATBUFFERS_BYTEPOOL_RENT_OFFSET UNITYSDK_OFFSET(0xD9AC560)
#define GOOGLE_FLATBUFFERS_BYTEPOOL_RETURN_1_OFFSET UNITYSDK_OFFSET(0xD9AC820)
#define GOOGLE_FLATBUFFERS_BYTEPOOL_RETURN_OFFSET UNITYSDK_OFFSET(0xD9A5970)
#define GOOGLE_FLATBUFFERS_BYTEPOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0xD9AC4C0)
#define GOOGLE_FLATBUFFERS_BYTEPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xD9AC550)

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int BytePool_TypeDefinitionIndex = 60751;

	class BytePool : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::Il2CppArray<::System::Byte>*>** StaticGet__buffers()
		{
			return (::System::Collections::Generic::List_1<::Il2CppArray<::System::Byte>*>**)Il2CppClass::FromTypeDefinitionIndex(BytePool_TypeDefinitionIndex)->GetStaticField(0x218F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEPOOL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEPOOL__CTOR_OFFSET))(this);
		}

		static ::System::Void Return(::Google::FlatBuffers::ByteSpan AA530358095E3115)
		{
			return ((::System::Void(*)(::Google::FlatBuffers::ByteSpan))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEPOOL_RETURN_OFFSET))(AA530358095E3115);
		}

		static ::Google::FlatBuffers::ByteSpan GetStringBytes(::System::String* F26414C46C419C55)
		{
			return ((::Google::FlatBuffers::ByteSpan(*)(::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEPOOL_GETSTRINGBYTES_OFFSET))(F26414C46C419C55);
		}

		static ::Il2CppArray<::System::Byte>* Rent(::System::Int32 A766843D968F3F74)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEPOOL_RENT_OFFSET))(A766843D968F3F74);
		}

		static ::System::Void Return_1(::Il2CppArray<::System::Byte>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_BYTEPOOL_RETURN_1_OFFSET))(BB05D173188559F3);
		}
	};
}
