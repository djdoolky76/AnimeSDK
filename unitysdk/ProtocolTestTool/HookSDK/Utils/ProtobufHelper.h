#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace Google::Protobuf { class IMessage; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PROTOCOLTESTTOOL_HOOKSDK_UTILS_PROTOBUFHELPER_FROMHEXSTRING_OFFSET UNITYSDK_OFFSET(0xD12CC40)
#define PROTOCOLTESTTOOL_HOOKSDK_UTILS_PROTOBUFHELPER_PARSEPROTOTOJSON_1_OFFSET UNITYSDK_OFFSET(0xD12CAD0)
#define PROTOCOLTESTTOOL_HOOKSDK_UTILS_PROTOBUFHELPER_PARSEPROTOTOJSON_OFFSET UNITYSDK_OFFSET(0xD12CA00)
#define PROTOCOLTESTTOOL_HOOKSDK_UTILS_PROTOBUFHELPER_TOHEXSTRING_OFFSET UNITYSDK_OFFSET(0xD12C910)
#define PROTOCOLTESTTOOL_HOOKSDK_UTILS_PROTOBUFHELPER_TOJSON_OFFSET UNITYSDK_OFFSET(0xD12C660)

namespace ProtocolTestTool::HookSDK::Utils
{
	inline static constexpr unsigned int ProtobufHelper_TypeDefinitionIndex = 17372;

	class ProtobufHelper : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Type*>** StaticGet__protoIdToTypeMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(ProtobufHelper_TypeDefinitionIndex)->GetStaticField(0x106D8, 2);
		}

		static ::System::String* ToJson(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::String*(*)(::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_UTILS_PROTOBUFHELPER_TOJSON_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::String* ToHexString(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_UTILS_PROTOBUFHELPER_TOHEXSTRING_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::String* ParseProtoToJson(::System::Int32 BEB3EB1483920924, ::Il2CppArray<::System::Byte>* BE9BA9B03AEC0405)
		{
			return ((::System::String*(*)(::System::Int32, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_UTILS_PROTOBUFHELPER_PARSEPROTOTOJSON_OFFSET))(BEB3EB1483920924, BE9BA9B03AEC0405);
		}

		static ::Il2CppArray<::System::Byte>* FromHexString(::System::String* F3C2BA6839587B67)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::String*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_UTILS_PROTOBUFHELPER_FROMHEXSTRING_OFFSET))(F3C2BA6839587B67);
		}

		static ::System::String* ParseProtoToJson_1(::System::Int32 BEB3EB1483920924, ::System::ReadOnlySpan_1<::System::Byte> BE9BA9B03AEC0405)
		{
			return ((::System::String*(*)(::System::Int32, ::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_UTILS_PROTOBUFHELPER_PARSEPROTOTOJSON_1_OFFSET))(BEB3EB1483920924, BE9BA9B03AEC0405);
		}
	};
}
