#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NNMMNKNEKGD_KENGCFCNHLM_OFFSET UNITYSDK_OFFSET(0x12093100)
#define NNMMNKNEKGD__CCTOR_OFFSET UNITYSDK_OFFSET(0x120930F0)

inline static constexpr unsigned int NNMMNKNEKGD_TypeDefinitionIndex = 80717;

class NNMMNKNEKGD : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_ENMPLAAMLCD()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NNMMNKNEKGD_TypeDefinitionIndex)->GetStaticField(0x12190);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNMMNKNEKGD__CCTOR_OFFSET))();
	}

	static ::System::Int32 KENGCFCNHLM()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + NNMMNKNEKGD_KENGCFCNHLM_OFFSET))();
	}
};
