#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMOJOOIKNEE__CCTOR_OFFSET UNITYSDK_OFFSET(0x16523370)

inline static constexpr unsigned int AMOJOOIKNEE_TypeDefinitionIndex = 39915;

class AMOJOOIKNEE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IOPFNIMHNOL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AMOJOOIKNEE_TypeDefinitionIndex)->GetStaticField(0x53BC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMOJOOIKNEE__CCTOR_OFFSET))();
	}
};
