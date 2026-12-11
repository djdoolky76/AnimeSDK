#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/JsonTokenizer.h"

namespace Google::Protobuf { class JsonToken; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONREPLAYTOKENIZER_NEXTIMPL_OFFSET UNITYSDK_OFFSET(0x13C9AA50)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONREPLAYTOKENIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x13C9A940)

namespace Google::Protobuf
{
	inline static constexpr unsigned int JsonTokenizer_JsonReplayTokenizer_TypeDefinitionIndex = 56188;

	class JsonTokenizer_JsonReplayTokenizer : public ::Google::Protobuf::JsonTokenizer
	{
	public:
		::System::Collections::Generic::IList_1<::Google::Protobuf::JsonToken*>* tokens; // 0x20
		::Google::Protobuf::JsonTokenizer* nextTokenizer; // 0x28
		::System::Int32 nextTokenIndex; // 0x30

		::System::Void _ctor(::System::Collections::Generic::IList_1<::Google::Protobuf::JsonToken*>* B95B2C4691217AF0, ::Google::Protobuf::JsonTokenizer* BDEA15D3DF5C3020)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::Google::Protobuf::JsonToken*>*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONREPLAYTOKENIZER__CTOR_OFFSET))(this, B95B2C4691217AF0, BDEA15D3DF5C3020);
		}

		::Google::Protobuf::JsonToken* NextImpl()
		{
			return ((::Google::Protobuf::JsonToken*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONREPLAYTOKENIZER_NEXTIMPL_OFFSET))(this);
		}
	};
}
