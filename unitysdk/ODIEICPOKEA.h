#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ODIEICPOKEA__CCTOR_OFFSET UNITYSDK_OFFSET(0x158F2500)

inline static constexpr unsigned int ODIEICPOKEA_TypeDefinitionIndex = 79646;

class ODIEICPOKEA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IJOLINONKPL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ODIEICPOKEA_TypeDefinitionIndex)->GetStaticField(0x3FFF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ODIEICPOKEA__CCTOR_OFFSET))();
	}
};
