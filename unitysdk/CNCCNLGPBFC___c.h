#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEHLDLHDDLP.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define CNCCNLGPBFC___C_HPLPACPOGIB_OFFSET UNITYSDK_OFFSET(0x1FC8E5D0)
#define CNCCNLGPBFC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC8E580)
#define CNCCNLGPBFC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC8E5C0)

inline static constexpr unsigned int CNCCNLGPBFC___c_TypeDefinitionIndex = 97389;

class CNCCNLGPBFC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CNCCNLGPBFC___c_TypeDefinitionIndex)->GetStaticField(0x55F60);
	}
	static ::System::Func_2<::CEHLDLHDDLP, ::System::Int32>** StaticGet___9__17_1()
	{
		return (::System::Func_2<::CEHLDLHDDLP, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CNCCNLGPBFC___c_TypeDefinitionIndex)->GetStaticField(0x55F68);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CNCCNLGPBFC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCCNLGPBFC___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HPLPACPOGIB(::CEHLDLHDDLP CDFJLHIODNJ)
	{
		return ((::System::Int32(*)(::PVOID, ::CEHLDLHDDLP))((::PBYTE)hIl2Cpp + CNCCNLGPBFC___C_HPLPACPOGIB_OFFSET))(this, CDFJLHIODNJ);
	}
};
