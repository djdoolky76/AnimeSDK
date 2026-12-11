#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define BAA68BBF923E89FB__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBFD6D50)
#define BAA68BBF923E89FB__CTOR_OFFSET UNITYSDK_OFFSET(0xBFD6D40)

inline static constexpr unsigned int BAA68BBF923E89FB_TypeDefinitionIndex = 1248;

class BAA68BBF923E89FB : public ::System::Attribute
{
public:
	::System::String* B397E558C3C05361; // 0x10
	::Il2CppArray<::System::Type*>* A37379A1FA2A05AD; // 0x18
	::System::Boolean B59CCA30CCD76476; // 0x20

	::System::Void _ctor(::System::String* B397E558C3C05361, ::System::Boolean B59CCA30CCD76476, ::Il2CppArray<::System::Type*>* A37379A1FA2A05AD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + BAA68BBF923E89FB__CTOR_OFFSET))(this, B397E558C3C05361, B59CCA30CCD76476, A37379A1FA2A05AD);
	}

	::System::Void _ctor_1(::System::String* B397E558C3C05361, ::Il2CppArray<::System::Type*>* A37379A1FA2A05AD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + BAA68BBF923E89FB__CTOR_1_OFFSET))(this, B397E558C3C05361, A37379A1FA2A05AD);
	}
};
