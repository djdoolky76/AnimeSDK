#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HMOEHHBAEEG__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B20210)

inline static constexpr unsigned int HMOEHHBAEEG_TypeDefinitionIndex = 58998;

class HMOEHHBAEEG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DBGCCDLOGCB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HMOEHHBAEEG_TypeDefinitionIndex)->GetStaticField(0x54070);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMOEHHBAEEG__CCTOR_OFFSET))();
	}
};
