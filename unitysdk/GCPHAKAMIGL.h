#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GCPHAKAMIGL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BFF0FB0)

inline static constexpr unsigned int GCPHAKAMIGL_TypeDefinitionIndex = 43907;

class GCPHAKAMIGL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KOGKGLIHDPP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GCPHAKAMIGL_TypeDefinitionIndex)->GetStaticField(0x55890);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GCPHAKAMIGL__CCTOR_OFFSET))();
	}
};
