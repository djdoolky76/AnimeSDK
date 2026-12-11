#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::Protobuf { class ByteString; }
namespace MiHoYo::SDK::Protobuf { class IMessage; }

#define MIHOYO_SDK_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x13D41840)
#define MIHOYO_SDK_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x13D381D0)

namespace MiHoYo::SDK::Protobuf
{
	inline static constexpr unsigned int MessageExtensions_TypeDefinitionIndex = 58213;

	class MessageExtensions : public ::System::Object
	{
	public:
		static ::System::Void MergeFrom(::MiHoYo::SDK::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::MiHoYo::SDK::Protobuf::ByteString* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::Protobuf::IMessage*, ::MiHoYo::SDK::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET))(E4F2DCCA5EBA2BCF, AB86B43DFE29D347);
		}

		static ::System::Void MergeFrom_1(::MiHoYo::SDK::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::Protobuf::IMessage*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_1_OFFSET))(E4F2DCCA5EBA2BCF, AB86B43DFE29D347);
		}
	};
}
