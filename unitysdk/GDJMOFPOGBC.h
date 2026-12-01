#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GDJMOFPOGBC__CCTOR_OFFSET UNITYSDK_OFFSET(0x17C79820)

inline static constexpr unsigned int GDJMOFPOGBC_TypeDefinitionIndex = 75866;

class GDJMOFPOGBC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OOOAIEBLJHN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GDJMOFPOGBC_TypeDefinitionIndex)->GetStaticField(0x558A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDJMOFPOGBC__CCTOR_OFFSET))();
	}
};
