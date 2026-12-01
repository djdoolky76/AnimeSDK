#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FDDIMIGHHND__CCTOR_OFFSET UNITYSDK_OFFSET(0x15721560)

inline static constexpr unsigned int FDDIMIGHHND_TypeDefinitionIndex = 72733;

class FDDIMIGHHND : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LICNPADHJBB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FDDIMIGHHND_TypeDefinitionIndex)->GetStaticField(0x3FAC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDDIMIGHHND__CCTOR_OFFSET))();
	}
};
