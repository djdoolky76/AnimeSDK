#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EMAKNHFPBCN__CCTOR_OFFSET UNITYSDK_OFFSET(0x17310110)

inline static constexpr unsigned int EMAKNHFPBCN_TypeDefinitionIndex = 92780;

class EMAKNHFPBCN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DPPKHCNBJFA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EMAKNHFPBCN_TypeDefinitionIndex)->GetStaticField(0x52F90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EMAKNHFPBCN__CCTOR_OFFSET))();
	}
};
