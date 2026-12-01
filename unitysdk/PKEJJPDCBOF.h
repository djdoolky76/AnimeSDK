#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PKEJJPDCBOF__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C9C620)

inline static constexpr unsigned int PKEJJPDCBOF_TypeDefinitionIndex = 55273;

class PKEJJPDCBOF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NAAECNLPPAE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PKEJJPDCBOF_TypeDefinitionIndex)->GetStaticField(0x457F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PKEJJPDCBOF__CCTOR_OFFSET))();
	}
};
