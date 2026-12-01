#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FJPCFIFDLNF__CCTOR_OFFSET UNITYSDK_OFFSET(0x15CDECF0)

inline static constexpr unsigned int FJPCFIFDLNF_TypeDefinitionIndex = 42373;

class FJPCFIFDLNF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DIJIMEBBIJB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FJPCFIFDLNF_TypeDefinitionIndex)->GetStaticField(0x40F10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FJPCFIFDLNF__CCTOR_OFFSET))();
	}
};
