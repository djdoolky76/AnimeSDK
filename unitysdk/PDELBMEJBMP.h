#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PDELBMEJBMP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF179B0)

inline static constexpr unsigned int PDELBMEJBMP_TypeDefinitionIndex = 85204;

class PDELBMEJBMP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CHDKBLCNKKC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PDELBMEJBMP_TypeDefinitionIndex)->GetStaticField(0x4E960);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PDELBMEJBMP__CCTOR_OFFSET))();
	}
};
