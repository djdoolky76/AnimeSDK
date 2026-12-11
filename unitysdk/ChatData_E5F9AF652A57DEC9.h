#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ChatData;
namespace System { class String; }

#define CHATDATA_E5F9AF652A57DEC9_F7201A440F6A880F_OFFSET UNITYSDK_OFFSET(0xA186D00)
#define CHATDATA_E5F9AF652A57DEC9__CTOR_OFFSET UNITYSDK_OFFSET(0xA1856F0)

inline static constexpr unsigned int ChatData_E5F9AF652A57DEC9_TypeDefinitionIndex = 23998;

class ChatData_E5F9AF652A57DEC9 : public ::System::Object
{
public:
	::ChatData* BC616BB28EA26010; // 0x10
	::System::Int32 FFD54682E2F0E337; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_E5F9AF652A57DEC9__CTOR_OFFSET))(this);
	}

	::System::Void F7201A440F6A880F(::System::Boolean B43ACA30C7AD4716, ::System::String* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_E5F9AF652A57DEC9_F7201A440F6A880F_OFFSET))(this, B43ACA30C7AD4716, FFBE49A82BA1ACC4);
	}
};
