#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EEHKJKIPIFP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14455350)

inline static constexpr unsigned int EEHKJKIPIFP_TypeDefinitionIndex = 89029;

class EEHKJKIPIFP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FOJLJCBKKPO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EEHKJKIPIFP_TypeDefinitionIndex)->GetStaticField(0x33340);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEHKJKIPIFP__CCTOR_OFFSET))();
	}
};
