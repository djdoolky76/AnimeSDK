#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JNEBOIMDILF__CCTOR_OFFSET UNITYSDK_OFFSET(0x14736370)

inline static constexpr unsigned int JNEBOIMDILF_TypeDefinitionIndex = 39771;

class JNEBOIMDILF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FNBLPDMPHLL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JNEBOIMDILF_TypeDefinitionIndex)->GetStaticField(0x48ED0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNEBOIMDILF__CCTOR_OFFSET))();
	}
};
