#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BOPCNKDMAAN_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x181B5BD0)

inline static constexpr unsigned int BOPCNKDMAAN_TypeDefinitionIndex = 62835;

class BOPCNKDMAAN : public ::System::Object
{
public:
	static ::System::Int64* StaticGet_EMIMBCFAFCK()
	{
		return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(BOPCNKDMAAN_TypeDefinitionIndex)->GetStaticField(0x15070);
	}

	static ::System::Int64 FMPEKGHEDAM()
	{
		return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + BOPCNKDMAAN_FMPEKGHEDAM_OFFSET))();
	}
};
