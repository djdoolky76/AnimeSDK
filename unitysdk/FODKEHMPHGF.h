#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FODKEHMPHGF__CCTOR_OFFSET UNITYSDK_OFFSET(0x18EC1110)

inline static constexpr unsigned int FODKEHMPHGF_TypeDefinitionIndex = 68415;

class FODKEHMPHGF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GCCPILKKMJO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FODKEHMPHGF_TypeDefinitionIndex)->GetStaticField(0x488F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FODKEHMPHGF__CCTOR_OFFSET))();
	}
};
