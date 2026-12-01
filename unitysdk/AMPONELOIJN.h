#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMPONELOIJN__CCTOR_OFFSET UNITYSDK_OFFSET(0x137112B0)

inline static constexpr unsigned int AMPONELOIJN_TypeDefinitionIndex = 83768;

class AMPONELOIJN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BALLJBCGDIE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AMPONELOIJN_TypeDefinitionIndex)->GetStaticField(0x40780);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMPONELOIJN__CCTOR_OFFSET))();
	}
};
