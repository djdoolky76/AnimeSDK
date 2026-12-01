#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HAAMOLJPBOI__CCTOR_OFFSET UNITYSDK_OFFSET(0x18BEF630)

inline static constexpr unsigned int HAAMOLJPBOI_TypeDefinitionIndex = 73896;

class HAAMOLJPBOI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KJPBAJOGLGJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HAAMOLJPBOI_TypeDefinitionIndex)->GetStaticField(0x33B80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HAAMOLJPBOI__CCTOR_OFFSET))();
	}
};
