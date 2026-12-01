#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GMIPKLGMFHL__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A1B9B0)

inline static constexpr unsigned int GMIPKLGMFHL_TypeDefinitionIndex = 50921;

class GMIPKLGMFHL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PCLDKAAINLJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GMIPKLGMFHL_TypeDefinitionIndex)->GetStaticField(0x41100);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMIPKLGMFHL__CCTOR_OFFSET))();
	}
};
