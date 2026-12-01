#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PDFDKCHOPHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x165EFC10)

inline static constexpr unsigned int PDFDKCHOPHE_TypeDefinitionIndex = 45505;

class PDFDKCHOPHE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PLKEACJDLBO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PDFDKCHOPHE_TypeDefinitionIndex)->GetStaticField(0x4A440);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PDFDKCHOPHE__CCTOR_OFFSET))();
	}
};
