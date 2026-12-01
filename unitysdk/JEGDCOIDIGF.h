#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JEGDCOIDIGF__CCTOR_OFFSET UNITYSDK_OFFSET(0x19C278A0)

inline static constexpr unsigned int JEGDCOIDIGF_TypeDefinitionIndex = 56666;

class JEGDCOIDIGF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BKMMDEALMBA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JEGDCOIDIGF_TypeDefinitionIndex)->GetStaticField(0x41490);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JEGDCOIDIGF__CCTOR_OFFSET))();
	}
};
