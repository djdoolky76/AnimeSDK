#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AHHFJEIELFC__CTOR_OFFSET UNITYSDK_OFFSET(0x20F60B00)

inline static constexpr unsigned int AHHFJEIELFC_TypeDefinitionIndex = 29588;

class AHHFJEIELFC : public ::System::Object
{
public:
	::Il2CppArray<::AHHFJEIELFC*>* FOJECOFDOFD; // 0x10
	::Il2CppArray<::System::Int32>* DHILDCJBNLO; // 0x18
	::System::Int32 DFLNIIGPILA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHHFJEIELFC__CTOR_OFFSET))(this);
	}
};
