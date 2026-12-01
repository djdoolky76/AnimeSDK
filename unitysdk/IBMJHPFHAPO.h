#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IBMJHPFHAPO__CCTOR_OFFSET UNITYSDK_OFFSET(0x16993A00)

inline static constexpr unsigned int IBMJHPFHAPO_TypeDefinitionIndex = 88257;

class IBMJHPFHAPO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_ALIKCKDAKJH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IBMJHPFHAPO_TypeDefinitionIndex)->GetStaticField(0x51D10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IBMJHPFHAPO__CCTOR_OFFSET))();
	}
};
