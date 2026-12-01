#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DGPGFGNCPLC__CCTOR_OFFSET UNITYSDK_OFFSET(0x13AF0AA0)

inline static constexpr unsigned int DGPGFGNCPLC_TypeDefinitionIndex = 75488;

class DGPGFGNCPLC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IPJOFOHFKMI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DGPGFGNCPLC_TypeDefinitionIndex)->GetStaticField(0x39D90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGPGFGNCPLC__CCTOR_OFFSET))();
	}
};
