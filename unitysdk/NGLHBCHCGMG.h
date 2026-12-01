#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NGLHBCHCGMG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1207B4C0)

inline static constexpr unsigned int NGLHBCHCGMG_TypeDefinitionIndex = 82176;

class NGLHBCHCGMG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HAGCJBKNDDM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NGLHBCHCGMG_TypeDefinitionIndex)->GetStaticField(0x49EE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGLHBCHCGMG__CCTOR_OFFSET))();
	}
};
