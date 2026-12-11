#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::IO { class Stream; }

#define PROTOBUF_BUFFEREXTENSION_PROTOBUF_IEXTENSIONRESETTABLE_RESET_OFFSET UNITYSDK_OFFSET(0x6987530)
#define PROTOBUF_BUFFEREXTENSION_PROTOBUF_IEXTENSION_BEGINAPPEND_OFFSET UNITYSDK_OFFSET(0x6987440)
#define PROTOBUF_BUFFEREXTENSION_PROTOBUF_IEXTENSION_BEGINQUERY_OFFSET UNITYSDK_OFFSET(0x6986F30)
#define PROTOBUF_BUFFEREXTENSION_PROTOBUF_IEXTENSION_ENDAPPEND_OFFSET UNITYSDK_OFFSET(0x6987020)
#define PROTOBUF_BUFFEREXTENSION_PROTOBUF_IEXTENSION_ENDQUERY_OFFSET UNITYSDK_OFFSET(0x6987320)
#define PROTOBUF_BUFFEREXTENSION_PROTOBUF_IEXTENSION_GETLENGTH_OFFSET UNITYSDK_OFFSET(0x6986E70)
#define PROTOBUF_BUFFEREXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x6986F20)

namespace ProtoBuf
{
	inline static constexpr unsigned int BufferExtension_TypeDefinitionIndex = 32463;

	class BufferExtension : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* buffer; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_BUFFEREXTENSION__CTOR_OFFSET))(this);
		}

		::System::Int32 ProtoBuf_IExtension_GetLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_BUFFEREXTENSION_PROTOBUF_IEXTENSION_GETLENGTH_OFFSET))(this);
		}

		::System::IO::Stream* ProtoBuf_IExtension_BeginQuery()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_BUFFEREXTENSION_PROTOBUF_IEXTENSION_BEGINQUERY_OFFSET))(this);
		}

		::System::Void ProtoBuf_IExtension_EndAppend(::System::IO::Stream* EB30153A0677D6FC, ::System::Boolean B4C4D89DFEDA3782)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_BUFFEREXTENSION_PROTOBUF_IEXTENSION_ENDAPPEND_OFFSET))(this, EB30153A0677D6FC, B4C4D89DFEDA3782);
		}

		::System::Void ProtoBuf_IExtension_EndQuery(::System::IO::Stream* EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + PROTOBUF_BUFFEREXTENSION_PROTOBUF_IEXTENSION_ENDQUERY_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::IO::Stream* ProtoBuf_IExtension_BeginAppend()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_BUFFEREXTENSION_PROTOBUF_IEXTENSION_BEGINAPPEND_OFFSET))(this);
		}

		::System::Void ProtoBuf_IExtensionResettable_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_BUFFEREXTENSION_PROTOBUF_IEXTENSIONRESETTABLE_RESET_OFFSET))(this);
		}
	};
}
