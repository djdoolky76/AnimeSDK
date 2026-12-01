#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FNOLCMIFAEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x17EE63A0)

inline static constexpr unsigned int FNOLCMIFAEL_TypeDefinitionIndex = 87347;

class FNOLCMIFAEL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JODHDLNHLIG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FNOLCMIFAEL_TypeDefinitionIndex)->GetStaticField(0x506C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNOLCMIFAEL__CCTOR_OFFSET))();
	}
};
