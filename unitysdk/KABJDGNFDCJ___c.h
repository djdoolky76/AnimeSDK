#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KABJDGNFDCJ;
class LCKLFGCFKAD;
namespace System { template <typename T> class Comparison_1; }

#define KABJDGNFDCJ___C_DFKIDHANHIE_OFFSET UNITYSDK_OFFSET(0x16B79B30)
#define KABJDGNFDCJ___C_INOFOBAMGEI_OFFSET UNITYSDK_OFFSET(0x16B79AC0)
#define KABJDGNFDCJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16B79A70)
#define KABJDGNFDCJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16B79AB0)

inline static constexpr unsigned int KABJDGNFDCJ___c_TypeDefinitionIndex = 61726;

class KABJDGNFDCJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KABJDGNFDCJ___c_TypeDefinitionIndex)->GetStaticField(0x3E3F0);
	}
	static ::System::Comparison_1<::LCKLFGCFKAD*>** StaticGet___9__36_0()
	{
		return (::System::Comparison_1<::LCKLFGCFKAD*>**)Il2CppClass::FromTypeDefinitionIndex(KABJDGNFDCJ___c_TypeDefinitionIndex)->GetStaticField(0x3E3F8);
	}
	static ::System::Comparison_1<::KABJDGNFDCJ*>** StaticGet___9__33_0()
	{
		return (::System::Comparison_1<::KABJDGNFDCJ*>**)Il2CppClass::FromTypeDefinitionIndex(KABJDGNFDCJ___c_TypeDefinitionIndex)->GetStaticField(0x3E400);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KABJDGNFDCJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KABJDGNFDCJ___C__CTOR_OFFSET))(this);
	}

	::System::Int32 INOFOBAMGEI(::KABJDGNFDCJ* PCFDCCAFEGO, ::KABJDGNFDCJ* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::KABJDGNFDCJ*, ::KABJDGNFDCJ*))((::PBYTE)hIl2Cpp + KABJDGNFDCJ___C_INOFOBAMGEI_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 DFKIDHANHIE(::LCKLFGCFKAD* PCFDCCAFEGO, ::LCKLFGCFKAD* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::LCKLFGCFKAD*, ::LCKLFGCFKAD*))((::PBYTE)hIl2Cpp + KABJDGNFDCJ___C_DFKIDHANHIE_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
