#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JOMOMLLEJBF__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F28BB0)

inline static constexpr unsigned int JOMOMLLEJBF_TypeDefinitionIndex = 44133;

class JOMOMLLEJBF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NAOMMFGLLKJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JOMOMLLEJBF_TypeDefinitionIndex)->GetStaticField(0x51EC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOMOMLLEJBF__CCTOR_OFFSET))();
	}
};
