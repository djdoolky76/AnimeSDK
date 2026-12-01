#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IGKBGLKMLIE__CCTOR_OFFSET UNITYSDK_OFFSET(0x15608630)

inline static constexpr unsigned int IGKBGLKMLIE_TypeDefinitionIndex = 68145;

class IGKBGLKMLIE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EGIKBMBAOKA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IGKBGLKMLIE_TypeDefinitionIndex)->GetStaticField(0x3AD90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGKBGLKMLIE__CCTOR_OFFSET))();
	}
};
