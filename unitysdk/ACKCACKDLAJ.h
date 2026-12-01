#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ACKCACKDLAJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x14496E60)

inline static constexpr unsigned int ACKCACKDLAJ_TypeDefinitionIndex = 92016;

class ACKCACKDLAJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NNOAAEOGNDE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ACKCACKDLAJ_TypeDefinitionIndex)->GetStaticField(0x4EB70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACKCACKDLAJ__CCTOR_OFFSET))();
	}
};
