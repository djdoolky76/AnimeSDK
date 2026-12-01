#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PIMJLFAAKBB__CCTOR_OFFSET UNITYSDK_OFFSET(0x153A17A0)

inline static constexpr unsigned int PIMJLFAAKBB_TypeDefinitionIndex = 93149;

class PIMJLFAAKBB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NNDOCKCOCKB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PIMJLFAAKBB_TypeDefinitionIndex)->GetStaticField(0x4C680);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIMJLFAAKBB__CCTOR_OFFSET))();
	}
};
