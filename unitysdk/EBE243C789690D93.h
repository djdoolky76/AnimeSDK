#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define EBE243C789690D93__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9AC0260)
#define EBE243C789690D93__CTOR_OFFSET UNITYSDK_OFFSET(0x9AC0250)

inline static constexpr unsigned int EBE243C789690D93_TypeDefinitionIndex = 2295;

class EBE243C789690D93 : public ::System::Attribute
{
public:
	::Il2CppArray<::System::Type*>* EEB768C189D72EE9; // 0x10
	::System::String* B397E558C3C05361; // 0x18
	::System::Boolean B59CCA30CCD76476; // 0x20

	::System::Void _ctor(::System::String* B397E558C3C05361, ::System::Boolean B59CCA30CCD76476, ::Il2CppArray<::System::Type*>* EEB768C189D72EE9)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + EBE243C789690D93__CTOR_OFFSET))(this, B397E558C3C05361, B59CCA30CCD76476, EEB768C189D72EE9);
	}

	::System::Void _ctor_1(::System::String* B397E558C3C05361, ::Il2CppArray<::System::Type*>* EEB768C189D72EE9)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + EBE243C789690D93__CTOR_1_OFFSET))(this, B397E558C3C05361, EEB768C189D72EE9);
	}
};
