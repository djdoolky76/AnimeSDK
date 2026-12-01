#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LONPBFOMPIJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x16917520)

inline static constexpr unsigned int LONPBFOMPIJ_TypeDefinitionIndex = 70598;

class LONPBFOMPIJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KGPBOAKPCHI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LONPBFOMPIJ_TypeDefinitionIndex)->GetStaticField(0x4B660);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LONPBFOMPIJ__CCTOR_OFFSET))();
	}
};
