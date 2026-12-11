#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Buffers/ReadOnlySequence_1.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace System { class Object; }

#define GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_CHECKCURRENTBUFFERISEMPTY_OFFSET UNITYSDK_OFFSET(0x13C5DFF0)
#define GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_GET_CODEDINPUTSTREAM_OFFSET UNITYSDK_OFFSET(0x13C5E570)
#define GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_GET_TOTALLENGTH_OFFSET UNITYSDK_OFFSET(0x13C5E7E0)
#define GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_INITIALIZE_1_OFFSET UNITYSDK_OFFSET(0x13C5E5B0)
#define GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x13C5E510)
#define GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_ISATEND_OFFSET UNITYSDK_OFFSET(0x13C5E040)
#define GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_ISREACHEDLIMIT_OFFSET UNITYSDK_OFFSET(0x13C3B790)
#define GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_POPLIMIT_OFFSET UNITYSDK_OFFSET(0x13C3B7B0)
#define GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_PUSHLIMIT_OFFSET UNITYSDK_OFFSET(0x13C3B730)
#define GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_RECOMPUTEBUFFERSIZEAFTERLIMIT_OFFSET UNITYSDK_OFFSET(0x13C5E580)
#define GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_REFILLBUFFER_OFFSET UNITYSDK_OFFSET(0x13C502E0)
#define GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_REFILLFROMCODEDINPUTSTREAM_OFFSET UNITYSDK_OFFSET(0x13C5E070)
#define GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_REFILLFROMREADONLYSEQUENCE_OFFSET UNITYSDK_OFFSET(0x13C5E200)

namespace Google::Protobuf
{
	inline static constexpr unsigned int SegmentedBufferHelper_TypeDefinitionIndex = 56063;

	struct alignas(8) SegmentedBufferHelper
	{
		::System::Nullable_1<::System::Int32> totalLength; // 0x10
		::System::Object* readOnlySequenceEnumerator; // 0x18
		::System::Byte _padding0[0x30];
		::Google::Protobuf::CodedInputStream* codedInputStream; // 0x50

		/*
		static ::System::Void CheckCurrentBufferIsEmpty(::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_CHECKCURRENTBUFFERISEMPTY_OFFSET))(E4A1E691C4AF0F81);
		}
		*/

		/*
		static ::System::Boolean IsAtEnd(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_ISATEND_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}
		*/

		/*
		::System::Boolean RefillBuffer(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::Boolean F95546DB63693365)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_REFILLBUFFER_OFFSET))(this, BB05D173188559F3, E4A1E691C4AF0F81, F95546DB63693365);
		}
		*/

		/*
		static ::System::Void Initialize(::Google::Protobuf::CodedInputStream* A8151C1EE831CEA4, ::Google::Protobuf::SegmentedBufferHelper& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Google::Protobuf::CodedInputStream*, ::Google::Protobuf::SegmentedBufferHelper&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_INITIALIZE_OFFSET))(A8151C1EE831CEA4, F8485DE5DDA91C0A);
		}
		*/

		::Google::Protobuf::CodedInputStream* get_CodedInputStream()
		{
			return ((::Google::Protobuf::CodedInputStream*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_GET_CODEDINPUTSTREAM_OFFSET))(this);
		}

		/*
		::System::Boolean RefillFromReadOnlySequence(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::Boolean F95546DB63693365)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_REFILLFROMREADONLYSEQUENCE_OFFSET))(this, BB05D173188559F3, E4A1E691C4AF0F81, F95546DB63693365);
		}
		*/

		/*
		static ::System::Void RecomputeBufferSizeAfterLimit(::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_RECOMPUTEBUFFERSIZEAFTERLIMIT_OFFSET))(E4A1E691C4AF0F81);
		}
		*/

		/*
		static ::System::Boolean IsReachedLimit(::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_ISREACHEDLIMIT_OFFSET))(E4A1E691C4AF0F81);
		}
		*/

		/*
		static ::System::Void Initialize_1(::System::Buffers::ReadOnlySequence_1<::System::Byte> A4FF82E8EFEACC43, ::Google::Protobuf::SegmentedBufferHelper& F8485DE5DDA91C0A, ::System::ReadOnlySpan_1<::System::Byte>& B6753DDF8F4E7D84)
		{
			return ((::System::Void(*)(::System::Buffers::ReadOnlySequence_1<::System::Byte>, ::Google::Protobuf::SegmentedBufferHelper&, ::System::ReadOnlySpan_1<::System::Byte>&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_INITIALIZE_1_OFFSET))(A4FF82E8EFEACC43, F8485DE5DDA91C0A, B6753DDF8F4E7D84);
		}
		*/

		/*
		static ::System::Void PopLimit(::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::Int32 B2BE48BBED4351C2)
		{
			return ((::System::Void(*)(::Google::Protobuf::ParserInternalState&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_POPLIMIT_OFFSET))(E4A1E691C4AF0F81, B2BE48BBED4351C2);
		}
		*/

		/*
		static ::System::Int32 PushLimit(::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::Int32 AA18585B3BB614C8)
		{
			return ((::System::Int32(*)(::Google::Protobuf::ParserInternalState&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_PUSHLIMIT_OFFSET))(E4A1E691C4AF0F81, AA18585B3BB614C8);
		}
		*/

		::System::Nullable_1<::System::Int32> get_TotalLength()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_GET_TOTALLENGTH_OFFSET))(this);
		}

		/*
		::System::Boolean RefillFromCodedInputStream(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::Boolean F95546DB63693365)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_SEGMENTEDBUFFERHELPER_REFILLFROMCODEDINPUTSTREAM_OFFSET))(this, BB05D173188559F3, E4A1E691C4AF0F81, F95546DB63693365);
		}
		*/
	};
}
