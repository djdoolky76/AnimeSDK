#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EBCNCOOABFI__CCTOR_OFFSET UNITYSDK_OFFSET(0x19B69CA0)

inline static constexpr unsigned int EBCNCOOABFI_TypeDefinitionIndex = 47694;

class EBCNCOOABFI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MBAGPABIJMO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EBCNCOOABFI_TypeDefinitionIndex)->GetStaticField(0x3D880);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBCNCOOABFI__CCTOR_OFFSET))();
	}
};
