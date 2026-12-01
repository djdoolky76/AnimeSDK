#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NCAHHEHJAAN__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E12EC0)

inline static constexpr unsigned int NCAHHEHJAAN_TypeDefinitionIndex = 50503;

class NCAHHEHJAAN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JPLEDKICFKP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NCAHHEHJAAN_TypeDefinitionIndex)->GetStaticField(0x51360);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCAHHEHJAAN__CCTOR_OFFSET))();
	}
};
