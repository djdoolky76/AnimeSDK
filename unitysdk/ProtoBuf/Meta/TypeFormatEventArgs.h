#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class String; }
namespace System { class Type; }

#define PROTOBUF_META_TYPEFORMATEVENTARGS_GET_FORMATTEDNAME_OFFSET UNITYSDK_OFFSET(0x673C0C0)
#define PROTOBUF_META_TYPEFORMATEVENTARGS_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x673C370)
#define PROTOBUF_META_TYPEFORMATEVENTARGS_SET_FORMATTEDNAME_OFFSET UNITYSDK_OFFSET(0x673C150)
#define PROTOBUF_META_TYPEFORMATEVENTARGS_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x673C250)
#define PROTOBUF_META_TYPEFORMATEVENTARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x673C2D0)
#define PROTOBUF_META_TYPEFORMATEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x673C0D0)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int TypeFormatEventArgs_TypeDefinitionIndex = 31343;

	class TypeFormatEventArgs : public ::System::EventArgs
	{
	public:
		::System::Type* type; // 0x10
		::System::String* formattedName; // 0x18
		::System::Boolean typeFixed; // 0x20

		::System::Void _ctor(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEFORMATEVENTARGS__CTOR_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void _ctor_1(::System::String* AB80B5D51CEEBD49)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEFORMATEVENTARGS__CTOR_1_OFFSET))(this, AB80B5D51CEEBD49);
		}

		::System::String* get_FormattedName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEFORMATEVENTARGS_GET_FORMATTEDNAME_OFFSET))(this);
		}

		::System::Void set_FormattedName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEFORMATEVENTARGS_SET_FORMATTEDNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Type(::System::Type* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEFORMATEVENTARGS_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Type* get_Type()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEFORMATEVENTARGS_GET_TYPE_OFFSET))(this);
		}
	};
}
