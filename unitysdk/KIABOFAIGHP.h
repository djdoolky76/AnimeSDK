#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KIABOFAIGHP__CCTOR_OFFSET UNITYSDK_OFFSET(0xFF356C0)

inline static constexpr unsigned int KIABOFAIGHP_TypeDefinitionIndex = 51499;

class KIABOFAIGHP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CABMBEGKEFF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KIABOFAIGHP_TypeDefinitionIndex)->GetStaticField(0x44380);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KIABOFAIGHP__CCTOR_OFFSET))();
	}
};
