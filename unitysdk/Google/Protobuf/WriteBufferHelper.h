#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Span_1.h"

namespace Google::Protobuf { class CodedOutputStream; }
namespace System::Buffers { template <typename T> class IBufferWriter_1; }

#define GOOGLE_PROTOBUF_WRITEBUFFERHELPER_CHECKNOSPACELEFT_OFFSET UNITYSDK_OFFSET(0x13C43010)
#define GOOGLE_PROTOBUF_WRITEBUFFERHELPER_FLUSH_OFFSET UNITYSDK_OFFSET(0x13C42F20)
#define GOOGLE_PROTOBUF_WRITEBUFFERHELPER_GETSPACELEFT_OFFSET UNITYSDK_OFFSET(0x13C42C70)
#define GOOGLE_PROTOBUF_WRITEBUFFERHELPER_GET_CODEDOUTPUTSTREAM_OFFSET UNITYSDK_OFFSET(0x13C42CE0)
#define GOOGLE_PROTOBUF_WRITEBUFFERHELPER_INITIALIZENONREFRESHABLE_OFFSET UNITYSDK_OFFSET(0x13C42CD0)
#define GOOGLE_PROTOBUF_WRITEBUFFERHELPER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x13C42CF0)
#define GOOGLE_PROTOBUF_WRITEBUFFERHELPER_REFRESHBUFFER_OFFSET UNITYSDK_OFFSET(0x13C42D00)

namespace Google::Protobuf
{
	inline static constexpr unsigned int WriteBufferHelper_TypeDefinitionIndex = 55984;

	struct alignas(8) WriteBufferHelper
	{
		::System::Buffers::IBufferWriter_1<::System::Byte>* bufferWriter; // 0x10
		::Google::Protobuf::CodedOutputStream* codedOutputStream; // 0x18

		/*
		static ::System::Int32 GetSpaceLeft(::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::Int32(*)(::Google::Protobuf::WriterInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITEBUFFERHELPER_GETSPACELEFT_OFFSET))(E4A1E691C4AF0F81);
		}
		*/

		/*
		static ::System::Void InitializeNonRefreshable(::Google::Protobuf::WriteBufferHelper& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Google::Protobuf::WriteBufferHelper&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITEBUFFERHELPER_INITIALIZENONREFRESHABLE_OFFSET))(F8485DE5DDA91C0A);
		}
		*/

		::Google::Protobuf::CodedOutputStream* get_CodedOutputStream()
		{
			return ((::Google::Protobuf::CodedOutputStream*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITEBUFFERHELPER_GET_CODEDOUTPUTSTREAM_OFFSET))(this);
		}

		/*
		static ::System::Void Initialize(::Google::Protobuf::CodedOutputStream* E8AE20592AD77BAD, ::Google::Protobuf::WriteBufferHelper& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Google::Protobuf::CodedOutputStream*, ::Google::Protobuf::WriteBufferHelper&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITEBUFFERHELPER_INITIALIZE_OFFSET))(E8AE20592AD77BAD, F8485DE5DDA91C0A);
		}
		*/

		/*
		static ::System::Void RefreshBuffer(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITEBUFFERHELPER_REFRESHBUFFER_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}
		*/

		/*
		static ::System::Void Flush(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITEBUFFERHELPER_FLUSH_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}
		*/

		/*
		static ::System::Void CheckNoSpaceLeft(::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::Google::Protobuf::WriterInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITEBUFFERHELPER_CHECKNOSPACELEFT_OFFSET))(E4A1E691C4AF0F81);
		}
		*/
	};
}
