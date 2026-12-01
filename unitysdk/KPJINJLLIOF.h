#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KPJINJLLIOF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1263FDC0)

inline static constexpr unsigned int KPJINJLLIOF_TypeDefinitionIndex = 94873;

class KPJINJLLIOF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DKOLAEMEJKI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KPJINJLLIOF_TypeDefinitionIndex)->GetStaticField(0x55A90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPJINJLLIOF__CCTOR_OFFSET))();
	}
};
