#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NCOKJFDDHDA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1618DF50)

inline static constexpr unsigned int NCOKJFDDHDA_TypeDefinitionIndex = 87029;

class NCOKJFDDHDA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FPKDMJEEFHA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NCOKJFDDHDA_TypeDefinitionIndex)->GetStaticField(0x4FD70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCOKJFDDHDA__CCTOR_OFFSET))();
	}
};
