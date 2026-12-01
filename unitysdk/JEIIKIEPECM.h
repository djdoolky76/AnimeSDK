#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JEIIKIEPECM__CCTOR_OFFSET UNITYSDK_OFFSET(0x163B5790)

inline static constexpr unsigned int JEIIKIEPECM_TypeDefinitionIndex = 95435;

class JEIIKIEPECM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KFFCDGOECNJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JEIIKIEPECM_TypeDefinitionIndex)->GetStaticField(0x3E2D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JEIIKIEPECM__CCTOR_OFFSET))();
	}
};
