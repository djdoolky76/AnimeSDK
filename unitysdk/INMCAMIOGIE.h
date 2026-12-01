#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define INMCAMIOGIE__CCTOR_OFFSET UNITYSDK_OFFSET(0x19C18570)

inline static constexpr unsigned int INMCAMIOGIE_TypeDefinitionIndex = 47015;

class INMCAMIOGIE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MOAMIDMOCAN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(INMCAMIOGIE_TypeDefinitionIndex)->GetStaticField(0x413F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INMCAMIOGIE__CCTOR_OFFSET))();
	}
};
