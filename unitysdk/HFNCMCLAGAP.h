#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HFNCMCLAGAP_DFFOPLPKHHP_OFFSET UNITYSDK_OFFSET(0x175722D0)
#define HFNCMCLAGAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x175722B0)

inline static constexpr unsigned int HFNCMCLAGAP_TypeDefinitionIndex = 95680;

class HFNCMCLAGAP : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_JMHBJMHIFGL()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HFNCMCLAGAP_TypeDefinitionIndex)->GetStaticField(0xB3B0);
	}
	static ::System::Boolean* StaticGet_MAAHNGHODOO()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HFNCMCLAGAP_TypeDefinitionIndex)->GetStaticField(0xB3B1);
	}
	static ::System::Int32* StaticGet_MLHAGPEEOCC()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HFNCMCLAGAP_TypeDefinitionIndex)->GetStaticField(0xB3B4);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFNCMCLAGAP__CCTOR_OFFSET))();
	}

	static ::System::Boolean DFFOPLPKHHP(::System::Int32 AJDNMBJBKCE)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + HFNCMCLAGAP_DFFOPLPKHHP_OFFSET))(AJDNMBJBKCE);
	}
};
