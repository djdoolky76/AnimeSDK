#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HFBKBGFFGAG;
namespace System { template <typename T1, typename T2> class Func_2; }

#define OJBHLPLILGF___C_ICFCFIPMEBB_OFFSET UNITYSDK_OFFSET(0x1F8DFC10)
#define OJBHLPLILGF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F8DFBC0)
#define OJBHLPLILGF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DFC00)

inline static constexpr unsigned int OJBHLPLILGF___c_TypeDefinitionIndex = 97679;

class OJBHLPLILGF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OJBHLPLILGF___c_TypeDefinitionIndex)->GetStaticField(0x55F10);
	}
	static ::System::Func_2<::HFBKBGFFGAG*, ::System::Int32>** StaticGet___9__8_0()
	{
		return (::System::Func_2<::HFBKBGFFGAG*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OJBHLPLILGF___c_TypeDefinitionIndex)->GetStaticField(0x55F18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJBHLPLILGF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJBHLPLILGF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 ICFCFIPMEBB(::HFBKBGFFGAG* FMFNCMCILOL)
	{
		return ((::System::Int32(*)(::PVOID, ::HFBKBGFFGAG*))((::PBYTE)hIl2Cpp + OJBHLPLILGF___C_ICFCFIPMEBB_OFFSET))(this, FMFNCMCILOL);
	}
};
