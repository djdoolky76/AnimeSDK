#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AEJNIGPNJKM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CE6BC30)

inline static constexpr unsigned int AEJNIGPNJKM_TypeDefinitionIndex = 90233;

class AEJNIGPNJKM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PNAHIANNDHC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AEJNIGPNJKM_TypeDefinitionIndex)->GetStaticField(0x4A630);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEJNIGPNJKM__CCTOR_OFFSET))();
	}
};
