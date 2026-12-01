#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DDLHNKAFGCC__CCTOR_OFFSET UNITYSDK_OFFSET(0x191FB4B0)

inline static constexpr unsigned int DDLHNKAFGCC_TypeDefinitionIndex = 78023;

class DDLHNKAFGCC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MDGICAEMEPH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DDLHNKAFGCC_TypeDefinitionIndex)->GetStaticField(0x43750);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DDLHNKAFGCC__CCTOR_OFFSET))();
	}
};
