#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PROTOBUF_SERIALIZER_GLOBALOPTIONS_GET_INFERTAGFROMNAME_OFFSET UNITYSDK_OFFSET(0x7F18050)
#define PROTOBUF_SERIALIZER_GLOBALOPTIONS_SET_INFERTAGFROMNAME_OFFSET UNITYSDK_OFFSET(0x7F180A0)

namespace ProtoBuf
{
	inline static constexpr unsigned int Serializer_GlobalOptions_TypeDefinitionIndex = 39726;

	class Serializer_GlobalOptions : public ::System::Object
	{
	public:
		static ::System::Boolean get_InferTagFromName()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_GLOBALOPTIONS_GET_INFERTAGFROMNAME_OFFSET))();
		}

		static ::System::Void set_InferTagFromName(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_GLOBALOPTIONS_SET_INFERTAGFROMNAME_OFFSET))(E195662459BB85EA);
		}
	};
}
