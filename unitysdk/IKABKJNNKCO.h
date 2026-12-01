#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IKABKJNNKCO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A1431B0)

inline static constexpr unsigned int IKABKJNNKCO_TypeDefinitionIndex = 43862;

class IKABKJNNKCO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MJHDCBHOECK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IKABKJNNKCO_TypeDefinitionIndex)->GetStaticField(0x46930);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKABKJNNKCO__CCTOR_OFFSET))();
	}
};
