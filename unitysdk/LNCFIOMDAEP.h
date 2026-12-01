#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LNCFIOMDAEP__CCTOR_OFFSET UNITYSDK_OFFSET(0x131D09A0)

inline static constexpr unsigned int LNCFIOMDAEP_TypeDefinitionIndex = 64530;

class LNCFIOMDAEP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FCBJFNNOJCA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LNCFIOMDAEP_TypeDefinitionIndex)->GetStaticField(0x50B70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LNCFIOMDAEP__CCTOR_OFFSET))();
	}
};
