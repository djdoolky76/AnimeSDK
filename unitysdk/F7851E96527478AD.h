#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define F7851E96527478AD__CTOR_OFFSET UNITYSDK_OFFSET(0x8B92B10)

inline static constexpr unsigned int F7851E96527478AD_TypeDefinitionIndex = 20689;

class F7851E96527478AD : public ::System::Attribute
{
public:
	::Il2CppArray<::System::String*>* A1B782212EF69BA2; // 0x10

	::System::Void _ctor(::Il2CppArray<::System::String*>* A1B782212EF69BA2)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + F7851E96527478AD__CTOR_OFFSET))(this, A1B782212EF69BA2);
	}
};
