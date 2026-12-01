#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define FBNAELPPGHN__CTOR_OFFSET UNITYSDK_OFFSET(0x13489350)

inline static constexpr unsigned int FBNAELPPGHN_TypeDefinitionIndex = 73697;

class FBNAELPPGHN : public ::System::Attribute
{
public:
	::Il2CppArray<::System::Type*>* MAJIKLCIMFN; // 0x10

	::System::Void _ctor(::Il2CppArray<::System::Type*>* MMHJLNMLAJC)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + FBNAELPPGHN__CTOR_OFFSET))(this, MMHJLNMLAJC);
	}
};
