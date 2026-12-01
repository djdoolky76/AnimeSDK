#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KLNNGJKKPKG__CCTOR_OFFSET UNITYSDK_OFFSET(0x10BB5540)

inline static constexpr unsigned int KLNNGJKKPKG_TypeDefinitionIndex = 64486;

class KLNNGJKKPKG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MHPJEBOLNMF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KLNNGJKKPKG_TypeDefinitionIndex)->GetStaticField(0x48FE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLNNGJKKPKG__CCTOR_OFFSET))();
	}
};
