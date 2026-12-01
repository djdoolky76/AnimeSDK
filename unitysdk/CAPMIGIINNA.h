#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CAPMIGIINNA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1424B720)

inline static constexpr unsigned int CAPMIGIINNA_TypeDefinitionIndex = 44742;

class CAPMIGIINNA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HACPIPLECLK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CAPMIGIINNA_TypeDefinitionIndex)->GetStaticField(0x40950);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CAPMIGIINNA__CCTOR_OFFSET))();
	}
};
