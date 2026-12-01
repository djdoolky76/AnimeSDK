#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HIFMDEDCEPF__CCTOR_OFFSET UNITYSDK_OFFSET(0xCFFC3D0)

inline static constexpr unsigned int HIFMDEDCEPF_TypeDefinitionIndex = 94625;

class HIFMDEDCEPF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JLBJJHIBPHI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HIFMDEDCEPF_TypeDefinitionIndex)->GetStaticField(0x3DF60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HIFMDEDCEPF__CCTOR_OFFSET))();
	}
};
