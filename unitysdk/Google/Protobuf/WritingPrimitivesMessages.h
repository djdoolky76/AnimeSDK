#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class IMessage; }

#define GOOGLE_PROTOBUF_WRITINGPRIMITIVESMESSAGES_WRITEMESSAGE_OFFSET UNITYSDK_OFFSET(0x13C73A40)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVESMESSAGES_WRITERAWMESSAGE_OFFSET UNITYSDK_OFFSET(0x13C73D80)

namespace Google::Protobuf
{
	inline static constexpr unsigned int WritingPrimitivesMessages_TypeDefinitionIndex = 56128;

	class WritingPrimitivesMessages : public ::System::Object
	{
	public:
		static ::System::Void WriteMessage(::Google::Protobuf::WriteContext& B3A520062982CAA4, ::Google::Protobuf::IMessage* E195662459BB85EA)
		{
			return ((::System::Void(*)(::Google::Protobuf::WriteContext&, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVESMESSAGES_WRITEMESSAGE_OFFSET))(B3A520062982CAA4, E195662459BB85EA);
		}

		static ::System::Void WriteRawMessage(::Google::Protobuf::WriteContext& B3A520062982CAA4, ::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::Google::Protobuf::WriteContext&, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVESMESSAGES_WRITERAWMESSAGE_OFFSET))(B3A520062982CAA4, E4F2DCCA5EBA2BCF);
		}
	};
}
