#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class String; }

#define PROTOBUF_META_LOCKCONTENTEDEVENTARGS_GET_OWNERSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x6DECA20)
#define PROTOBUF_META_LOCKCONTENTEDEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x6DECA30)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int LockContentedEventArgs_TypeDefinitionIndex = 34597;

	class LockContentedEventArgs : public ::System::EventArgs
	{
	public:
		::System::String* ownerStackTrace; // 0x10

		::System::Void _ctor(::System::String* AFBE2BBE22F7B17F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_LOCKCONTENTEDEVENTARGS__CTOR_OFFSET))(this, AFBE2BBE22F7B17F);
		}

		::System::String* get_OwnerStackTrace()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_LOCKCONTENTEDEVENTARGS_GET_OWNERSTACKTRACE_OFFSET))(this);
		}
	};
}
