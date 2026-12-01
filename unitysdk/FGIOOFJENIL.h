#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FGIOOFJENIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x15728BD0)

inline static constexpr unsigned int FGIOOFJENIL_TypeDefinitionIndex = 74729;

class FGIOOFJENIL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EGIDBMAMHKC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FGIOOFJENIL_TypeDefinitionIndex)->GetStaticField(0x4F1B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGIOOFJENIL__CCTOR_OFFSET))();
	}
};
