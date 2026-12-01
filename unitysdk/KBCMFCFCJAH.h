#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KBCMFCFCJAH__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F33BA0)

inline static constexpr unsigned int KBCMFCFCJAH_TypeDefinitionIndex = 70372;

class KBCMFCFCJAH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HBNFJFHBNME()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KBCMFCFCJAH_TypeDefinitionIndex)->GetStaticField(0x51EE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBCMFCFCJAH__CCTOR_OFFSET))();
	}
};
