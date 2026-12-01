#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DAPGGAOOIGL__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A04060)

inline static constexpr unsigned int DAPGGAOOIGL_TypeDefinitionIndex = 48970;

class DAPGGAOOIGL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KOFNLCGIBLP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DAPGGAOOIGL_TypeDefinitionIndex)->GetStaticField(0x46180);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DAPGGAOOIGL__CCTOR_OFFSET))();
	}
};
