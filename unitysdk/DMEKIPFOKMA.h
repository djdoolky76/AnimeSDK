#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DMEKIPFOKMA__CCTOR_OFFSET UNITYSDK_OFFSET(0x196568E0)

inline static constexpr unsigned int DMEKIPFOKMA_TypeDefinitionIndex = 47262;

class DMEKIPFOKMA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_ACNNDGABKGH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DMEKIPFOKMA_TypeDefinitionIndex)->GetStaticField(0x4D770);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMEKIPFOKMA__CCTOR_OFFSET))();
	}
};
