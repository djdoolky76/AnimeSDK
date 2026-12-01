#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ADMLNPNFLJI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CE6A6F0)

inline static constexpr unsigned int ADMLNPNFLJI_TypeDefinitionIndex = 52896;

class ADMLNPNFLJI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OHOBKLMOGNN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ADMLNPNFLJI_TypeDefinitionIndex)->GetStaticField(0x4A620);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ADMLNPNFLJI__CCTOR_OFFSET))();
	}
};
