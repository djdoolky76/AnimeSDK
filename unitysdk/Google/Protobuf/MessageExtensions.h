#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class ExtensionRegistry; }
namespace Google::Protobuf { class IMessage; }
namespace System::IO { class Stream; }

#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEDELIMITEDFROM_1_OFFSET UNITYSDK_OFFSET(0x13CAB330)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEDELIMITEDFROM_OFFSET UNITYSDK_OFFSET(0x13CAB0B0)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x13C3D4E0)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_2_OFFSET UNITYSDK_OFFSET(0x13C3D6D0)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_3_OFFSET UNITYSDK_OFFSET(0x13CAB4B0)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_4_OFFSET UNITYSDK_OFFSET(0x13CA2A70)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_5_OFFSET UNITYSDK_OFFSET(0x13CAB580)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_6_OFFSET UNITYSDK_OFFSET(0x13CAB7F0)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x13CAB1B0)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_TOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x13CAB340)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_TOBYTESTRING_OFFSET UNITYSDK_OFFSET(0x13C90900)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_WRITETO_OFFSET UNITYSDK_OFFSET(0x13CAB650)

namespace Google::Protobuf
{
	inline static constexpr unsigned int MessageExtensions_TypeDefinitionIndex = 56239;

	class MessageExtensions : public ::System::Object
	{
	public:
		static ::System::Void MergeDelimitedFrom(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::System::IO::Stream* ED98CF975E7FF3B0, ::System::Boolean FEC8AB8C632E21BD, ::Google::Protobuf::ExtensionRegistry* E5EBD6BC79F26370)
		{
			return ((::System::Void(*)(::Google::Protobuf::IMessage*, ::System::IO::Stream*, ::System::Boolean, ::Google::Protobuf::ExtensionRegistry*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEDELIMITEDFROM_OFFSET))(E4F2DCCA5EBA2BCF, ED98CF975E7FF3B0, FEC8AB8C632E21BD, E5EBD6BC79F26370);
		}

		static ::System::Void MergeFrom(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::System::IO::Stream* ED98CF975E7FF3B0, ::System::Boolean FEC8AB8C632E21BD, ::Google::Protobuf::ExtensionRegistry* E5EBD6BC79F26370)
		{
			return ((::System::Void(*)(::Google::Protobuf::IMessage*, ::System::IO::Stream*, ::System::Boolean, ::Google::Protobuf::ExtensionRegistry*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET))(E4F2DCCA5EBA2BCF, ED98CF975E7FF3B0, FEC8AB8C632E21BD, E5EBD6BC79F26370);
		}

		static ::System::Void MergeDelimitedFrom_1(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::System::IO::Stream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::Google::Protobuf::IMessage*, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEDELIMITEDFROM_1_OFFSET))(E4F2DCCA5EBA2BCF, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::ByteString* ToByteString(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::Google::Protobuf::ByteString*(*)(::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_TOBYTESTRING_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::Void MergeFrom_1(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Boolean FEC8AB8C632E21BD, ::Google::Protobuf::ExtensionRegistry* E5EBD6BC79F26370)
		{
			return ((::System::Void(*)(::Google::Protobuf::IMessage*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, ::Google::Protobuf::ExtensionRegistry*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_1_OFFSET))(E4F2DCCA5EBA2BCF, AB86B43DFE29D347, FEC8AB8C632E21BD, E5EBD6BC79F26370);
		}

		static ::System::Void MergeFrom_2(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::ByteString* AB86B43DFE29D347, ::System::Boolean FEC8AB8C632E21BD, ::Google::Protobuf::ExtensionRegistry* E5EBD6BC79F26370)
		{
			return ((::System::Void(*)(::Google::Protobuf::IMessage*, ::Google::Protobuf::ByteString*, ::System::Boolean, ::Google::Protobuf::ExtensionRegistry*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_2_OFFSET))(E4F2DCCA5EBA2BCF, AB86B43DFE29D347, FEC8AB8C632E21BD, E5EBD6BC79F26370);
		}

		static ::System::Void MergeFrom_3(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::System::ReadOnlySpan_1<::System::Byte> AA530358095E3115)
		{
			return ((::System::Void(*)(::Google::Protobuf::IMessage*, ::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_3_OFFSET))(E4F2DCCA5EBA2BCF, AA530358095E3115);
		}

		static ::Il2CppArray<::System::Byte>* ToByteArray(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_TOBYTEARRAY_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::Void WriteTo(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::System::Span_1<::System::Byte> F846B53F2831829D)
		{
			return ((::System::Void(*)(::Google::Protobuf::IMessage*, ::System::Span_1<::System::Byte>))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_WRITETO_OFFSET))(E4F2DCCA5EBA2BCF, F846B53F2831829D);
		}

		static ::System::Void MergeFrom_4(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::ByteString* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::Google::Protobuf::IMessage*, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_4_OFFSET))(E4F2DCCA5EBA2BCF, AB86B43DFE29D347);
		}

		static ::System::Void MergeFrom_5(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::System::ReadOnlySpan_1<::System::Byte> AB86B43DFE29D347, ::System::Boolean FEC8AB8C632E21BD, ::Google::Protobuf::ExtensionRegistry* E5EBD6BC79F26370)
		{
			return ((::System::Void(*)(::Google::Protobuf::IMessage*, ::System::ReadOnlySpan_1<::System::Byte>, ::System::Boolean, ::Google::Protobuf::ExtensionRegistry*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_5_OFFSET))(E4F2DCCA5EBA2BCF, AB86B43DFE29D347, FEC8AB8C632E21BD, E5EBD6BC79F26370);
		}

		static ::System::Void MergeFrom_6(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::Google::Protobuf::IMessage*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_6_OFFSET))(E4F2DCCA5EBA2BCF, AB86B43DFE29D347);
		}
	};
}
