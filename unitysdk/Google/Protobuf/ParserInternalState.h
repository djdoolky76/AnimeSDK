#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/SegmentedBufferHelper.h"
#include "unitysdk/System/ValueType.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class ExtensionRegistry; }

#define GOOGLE_PROTOBUF_PARSERINTERNALSTATE_GET_CODEDINPUTSTREAM_OFFSET UNITYSDK_OFFSET(0x13C3B5D0)
#define GOOGLE_PROTOBUF_PARSERINTERNALSTATE_GET_DISCARDUNKNOWNFIELDS_OFFSET UNITYSDK_OFFSET(0x13C552A0)
#define GOOGLE_PROTOBUF_PARSERINTERNALSTATE_GET_EXTENSIONREGISTRY_OFFSET UNITYSDK_OFFSET(0x13C552B0)
#define GOOGLE_PROTOBUF_PARSERINTERNALSTATE_SET_DISCARDUNKNOWNFIELDS_OFFSET UNITYSDK_OFFSET(0x13C55290)
#define GOOGLE_PROTOBUF_PARSERINTERNALSTATE_SET_EXTENSIONREGISTRY_OFFSET UNITYSDK_OFFSET(0x13C552C0)

namespace Google::Protobuf
{
	inline static constexpr unsigned int ParserInternalState_TypeDefinitionIndex = 56031;

	struct alignas(8) ParserInternalState
	{
		::System::Int32 bufferPos; // 0x10
		::System::Int32 bufferSize; // 0x14
		::System::Int32 bufferSizeAfterLimit; // 0x18
		::System::Int32 currentLimit; // 0x1C
		::System::Int32 totalBytesRetired; // 0x20
		::System::Int32 recursionDepth; // 0x24
		::Google::Protobuf::SegmentedBufferHelper segmentedBufferHelper; // 0x28
		::System::UInt32 lastTag; // 0x70
		::System::UInt32 nextTag; // 0x74
		::System::Boolean hasNextTag; // 0x78
		::System::Byte _padding0[0x3];
		::System::Int32 sizeLimit; // 0x7C
		::System::Int32 recursionLimit; // 0x80
		::System::Boolean _DiscardUnknownFields_k__BackingField; // 0x84
		::System::Byte _padding1[0x3];
		::Google::Protobuf::ExtensionRegistry* _ExtensionRegistry_k__BackingField; // 0x88

		::System::Void set_DiscardUnknownFields(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSERINTERNALSTATE_SET_DISCARDUNKNOWNFIELDS_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::CodedInputStream* get_CodedInputStream()
		{
			return ((::Google::Protobuf::CodedInputStream*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSERINTERNALSTATE_GET_CODEDINPUTSTREAM_OFFSET))(this);
		}

		::System::Boolean get_DiscardUnknownFields()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSERINTERNALSTATE_GET_DISCARDUNKNOWNFIELDS_OFFSET))(this);
		}

		::Google::Protobuf::ExtensionRegistry* get_ExtensionRegistry()
		{
			return ((::Google::Protobuf::ExtensionRegistry*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSERINTERNALSTATE_GET_EXTENSIONREGISTRY_OFFSET))(this);
		}

		::System::Void set_ExtensionRegistry(::Google::Protobuf::ExtensionRegistry* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ExtensionRegistry*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSERINTERNALSTATE_SET_EXTENSIONREGISTRY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
