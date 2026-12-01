#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KLHGEJCJOIF__CCTOR_OFFSET UNITYSDK_OFFSET(0x18146690)

inline static constexpr unsigned int KLHGEJCJOIF_TypeDefinitionIndex = 43774;

class KLHGEJCJOIF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GDLLGLFFPFL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KLHGEJCJOIF_TypeDefinitionIndex)->GetStaticField(0x532E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLHGEJCJOIF__CCTOR_OFFSET))();
	}
};
