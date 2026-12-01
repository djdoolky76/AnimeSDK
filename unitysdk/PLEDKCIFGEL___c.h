#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OKDKNEJEKLP;
namespace System { template <typename T> class Comparison_1; }

#define PLEDKCIFGEL___C_MOGNLJCFDPJ_OFFSET UNITYSDK_OFFSET(0x14CA0960)
#define PLEDKCIFGEL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CA0910)
#define PLEDKCIFGEL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14CA0950)

inline static constexpr unsigned int PLEDKCIFGEL___c_TypeDefinitionIndex = 79508;

class PLEDKCIFGEL___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::OKDKNEJEKLP*>** StaticGet___9__15_0()
	{
		return (::System::Comparison_1<::OKDKNEJEKLP*>**)Il2CppClass::FromTypeDefinitionIndex(PLEDKCIFGEL___c_TypeDefinitionIndex)->GetStaticField(0x45800);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PLEDKCIFGEL___c_TypeDefinitionIndex)->GetStaticField(0x45808);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLEDKCIFGEL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLEDKCIFGEL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 MOGNLJCFDPJ(::OKDKNEJEKLP* PCFDCCAFEGO, ::OKDKNEJEKLP* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::OKDKNEJEKLP*, ::OKDKNEJEKLP*))((::PBYTE)hIl2Cpp + PLEDKCIFGEL___C_MOGNLJCFDPJ_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
