#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IKBICMMKLGF__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C78180)

inline static constexpr unsigned int IKBICMMKLGF_TypeDefinitionIndex = 86938;

class IKBICMMKLGF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LEGAFLBKPBB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IKBICMMKLGF_TypeDefinitionIndex)->GetStaticField(0x43FB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKBICMMKLGF__CCTOR_OFFSET))();
	}
};
