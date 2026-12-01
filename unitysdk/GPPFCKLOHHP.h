#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GPPFCKLOHHP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1754B0B0)

inline static constexpr unsigned int GPPFCKLOHHP_TypeDefinitionIndex = 74753;

class GPPFCKLOHHP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_ONNMEKDLADA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GPPFCKLOHHP_TypeDefinitionIndex)->GetStaticField(0x4DB10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPPFCKLOHHP__CCTOR_OFFSET))();
	}
};
