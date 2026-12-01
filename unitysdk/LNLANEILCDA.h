#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LNLANEILCDA_PDNHPOIIAOF_OFFSET UNITYSDK_OFFSET(0x11D57C60)
#define LNLANEILCDA__CCTOR_OFFSET UNITYSDK_OFFSET(0x11D57C50)

inline static constexpr unsigned int LNLANEILCDA_TypeDefinitionIndex = 94548;

class LNLANEILCDA : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_NDCAHDDBOLB()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LNLANEILCDA_TypeDefinitionIndex)->GetStaticField(0x10FA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LNLANEILCDA__CCTOR_OFFSET))();
	}

	static ::System::Int32 PDNHPOIIAOF()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + LNLANEILCDA_PDNHPOIIAOF_OFFSET))();
	}
};
