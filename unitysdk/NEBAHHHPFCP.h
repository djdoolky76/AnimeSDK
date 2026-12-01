#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NEBAHHHPFCP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1618F0A0)

inline static constexpr unsigned int NEBAHHHPFCP_TypeDefinitionIndex = 51840;

class NEBAHHHPFCP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IOPCMEBBPBF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NEBAHHHPFCP_TypeDefinitionIndex)->GetStaticField(0x4FD80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEBAHHHPFCP__CCTOR_OFFSET))();
	}
};
