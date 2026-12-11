#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class ExtensionRegistry; }
namespace Google::Protobuf { class IMessage; }
namespace System { template <typename T> class Func_1; }

#define GOOGLE_PROTOBUF_MESSAGEPARSER_CREATETEMPLATE_OFFSET UNITYSDK_OFFSET(0x13C3D420)
#define GOOGLE_PROTOBUF_MESSAGEPARSER_GET_DISCARDUNKNOWNFIELDS_OFFSET UNITYSDK_OFFSET(0x13C3D480)
#define GOOGLE_PROTOBUF_MESSAGEPARSER_GET_EXTENSIONS_OFFSET UNITYSDK_OFFSET(0x13C3D810)
#define GOOGLE_PROTOBUF_MESSAGEPARSER_PARSEFROM_1_OFFSET UNITYSDK_OFFSET(0x13C3D680)
#define GOOGLE_PROTOBUF_MESSAGEPARSER_PARSEFROM_OFFSET UNITYSDK_OFFSET(0x13C3D490)
#define GOOGLE_PROTOBUF_MESSAGEPARSER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13C3D460)
#define GOOGLE_PROTOBUF_MESSAGEPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0x13C3D450)

namespace Google::Protobuf
{
	inline static constexpr unsigned int MessageParser_TypeDefinitionIndex = 55975;

	class MessageParser : public ::System::Object
	{
	public:
		::System::Func_1<::Google::Protobuf::IMessage*>* factory; // 0x10
		::Google::Protobuf::ExtensionRegistry* _Extensions_k__BackingField; // 0x18
		::System::Boolean _DiscardUnknownFields_k__BackingField; // 0x20

		::System::Void _ctor(::System::Func_1<::Google::Protobuf::IMessage*>* B10EB17492707616, ::System::Boolean FEC8AB8C632E21BD, ::Google::Protobuf::ExtensionRegistry* B2EECC21AEDA8350)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::Google::Protobuf::IMessage*>*, ::System::Boolean, ::Google::Protobuf::ExtensionRegistry*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEPARSER__CTOR_OFFSET))(this, B10EB17492707616, FEC8AB8C632E21BD, B2EECC21AEDA8350);
		}

		::System::Void _ctor_1(::System::Func_1<::Google::Protobuf::IMessage*>* B10EB17492707616)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::Google::Protobuf::IMessage*>*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEPARSER__CTOR_1_OFFSET))(this, B10EB17492707616);
		}

		::Google::Protobuf::IMessage* CreateTemplate()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEPARSER_CREATETEMPLATE_OFFSET))(this);
		}

		::System::Boolean get_DiscardUnknownFields()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEPARSER_GET_DISCARDUNKNOWNFIELDS_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* ParseFrom(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEPARSER_PARSEFROM_OFFSET))(this, AB86B43DFE29D347);
		}

		::Google::Protobuf::IMessage* ParseFrom_1(::Google::Protobuf::ByteString* AB86B43DFE29D347)
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEPARSER_PARSEFROM_1_OFFSET))(this, AB86B43DFE29D347);
		}

		::Google::Protobuf::ExtensionRegistry* get_Extensions()
		{
			return ((::Google::Protobuf::ExtensionRegistry*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_MESSAGEPARSER_GET_EXTENSIONS_OFFSET))(this);
		}
	};
}
