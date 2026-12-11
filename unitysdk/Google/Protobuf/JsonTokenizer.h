#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class JsonToken; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::IO { class TextReader; }

#define GOOGLE_PROTOBUF_JSONTOKENIZER_FROMREPLAYEDTOKENS_OFFSET UNITYSDK_OFFSET(0x13C94620)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_FROMTEXTREADER_OFFSET UNITYSDK_OFFSET(0x13C98DD0)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_GET_OBJECTDEPTH_OFFSET UNITYSDK_OFFSET(0x13C9A950)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_NEXT_OFFSET UNITYSDK_OFFSET(0x13C91510)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_PUSHBACK_OFFSET UNITYSDK_OFFSET(0x13C91570)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_SET_OBJECTDEPTH_OFFSET UNITYSDK_OFFSET(0x13C9AA40)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_SKIPVALUE_OFFSET UNITYSDK_OFFSET(0x13C93D40)
#define GOOGLE_PROTOBUF_JSONTOKENIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x13C9AA30)

namespace Google::Protobuf
{
	inline static constexpr unsigned int JsonTokenizer_TypeDefinitionIndex = 56193;

	class JsonTokenizer : public ::System::Object
	{
	public:
		::Google::Protobuf::JsonToken* bufferedToken; // 0x10
		::System::Int32 _ObjectDepth_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER__CTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::JsonTokenizer* FromReplayedTokens(::System::Collections::Generic::IList_1<::Google::Protobuf::JsonToken*>* B95B2C4691217AF0, ::Google::Protobuf::JsonTokenizer* A01485BFD898381A)
		{
			return ((::Google::Protobuf::JsonTokenizer*(*)(::System::Collections::Generic::IList_1<::Google::Protobuf::JsonToken*>*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_FROMREPLAYEDTOKENS_OFFSET))(B95B2C4691217AF0, A01485BFD898381A);
		}

		::System::Void PushBack(::Google::Protobuf::JsonToken* A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::JsonToken*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_PUSHBACK_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::Int32 get_ObjectDepth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_GET_OBJECTDEPTH_OFFSET))(this);
		}

		static ::Google::Protobuf::JsonTokenizer* FromTextReader(::System::IO::TextReader* E7463CBF5EA2F720)
		{
			return ((::Google::Protobuf::JsonTokenizer*(*)(::System::IO::TextReader*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_FROMTEXTREADER_OFFSET))(E7463CBF5EA2F720);
		}

		::Google::Protobuf::JsonToken* Next()
		{
			return ((::Google::Protobuf::JsonToken*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_NEXT_OFFSET))(this);
		}

		::System::Void SkipValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_SKIPVALUE_OFFSET))(this);
		}

		::System::Void set_ObjectDepth(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_SET_OBJECTDEPTH_OFFSET))(this, E195662459BB85EA);
		}
	};
}
