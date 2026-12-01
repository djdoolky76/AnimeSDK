#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIDBBPOAPKE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D9FC580)

inline static constexpr unsigned int MIDBBPOAPKE_TypeDefinitionIndex = 88505;

class MIDBBPOAPKE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OACJOEFKPMH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MIDBBPOAPKE_TypeDefinitionIndex)->GetStaticField(0x4B8C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIDBBPOAPKE__CCTOR_OFFSET))();
	}
};
