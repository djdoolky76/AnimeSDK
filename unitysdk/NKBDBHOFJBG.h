#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NKBDBHOFJBG__CCTOR_OFFSET UNITYSDK_OFFSET(0x12A28280)

inline static constexpr unsigned int NKBDBHOFJBG_TypeDefinitionIndex = 47495;

class NKBDBHOFJBG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HKJPOCDDDDA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NKBDBHOFJBG_TypeDefinitionIndex)->GetStaticField(0x55D30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NKBDBHOFJBG__CCTOR_OFFSET))();
	}
};
