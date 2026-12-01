#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CCEJLHAJDIF__CCTOR_OFFSET UNITYSDK_OFFSET(0x18363D20)

inline static constexpr unsigned int CCEJLHAJDIF_TypeDefinitionIndex = 61605;

class CCEJLHAJDIF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MEGKFEBNKMM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CCEJLHAJDIF_TypeDefinitionIndex)->GetStaticField(0x4A7B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCEJLHAJDIF__CCTOR_OFFSET))();
	}
};
