#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PNDCEPIPHJF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF38B80)

inline static constexpr unsigned int PNDCEPIPHJF_TypeDefinitionIndex = 75063;

class PNDCEPIPHJF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BCEIJLKKPOB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PNDCEPIPHJF_TypeDefinitionIndex)->GetStaticField(0x4E9B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PNDCEPIPHJF__CCTOR_OFFSET))();
	}
};
