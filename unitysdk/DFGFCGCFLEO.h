#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DFGFCGCFLEO__CCTOR_OFFSET UNITYSDK_OFFSET(0x17C07800)

inline static constexpr unsigned int DFGFCGCFLEO_TypeDefinitionIndex = 61867;

class DFGFCGCFLEO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AEFLPAJPJEE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DFGFCGCFLEO_TypeDefinitionIndex)->GetStaticField(0x50540);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFGFCGCFLEO__CCTOR_OFFSET))();
	}
};
