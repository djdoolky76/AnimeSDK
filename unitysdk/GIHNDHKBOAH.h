#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GIHNDHKBOAH__CCTOR_OFFSET UNITYSDK_OFFSET(0x151F43E0)

inline static constexpr unsigned int GIHNDHKBOAH_TypeDefinitionIndex = 50873;

class GIHNDHKBOAH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GMKGEKAANEI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GIHNDHKBOAH_TypeDefinitionIndex)->GetStaticField(0x43D10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIHNDHKBOAH__CCTOR_OFFSET))();
	}
};
