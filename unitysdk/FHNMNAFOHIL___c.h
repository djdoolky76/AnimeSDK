#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FHNMNAFOHIL_GBLONEKPBJH.h"

namespace System { template <typename T> class Comparison_1; }

#define FHNMNAFOHIL___C_CNBANDFOJBM_OFFSET UNITYSDK_OFFSET(0x15CDA8A0)
#define FHNMNAFOHIL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15CDA850)
#define FHNMNAFOHIL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15CDA890)

inline static constexpr unsigned int FHNMNAFOHIL___c_TypeDefinitionIndex = 41249;

class FHNMNAFOHIL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FHNMNAFOHIL___c_TypeDefinitionIndex)->GetStaticField(0x40EE0);
	}
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__8_0()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FHNMNAFOHIL___c_TypeDefinitionIndex)->GetStaticField(0x40EE8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHNMNAFOHIL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNMNAFOHIL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 CNBANDFOJBM(::FHNMNAFOHIL_GBLONEKPBJH GOGJODBCPHH, ::FHNMNAFOHIL_GBLONEKPBJH LFNGCGMMHGK)
	{
		return ((::System::Int32(*)(::PVOID, ::FHNMNAFOHIL_GBLONEKPBJH, ::FHNMNAFOHIL_GBLONEKPBJH))((::PBYTE)hIl2Cpp + FHNMNAFOHIL___C_CNBANDFOJBM_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}
};
