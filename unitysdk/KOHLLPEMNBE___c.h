#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OKDKNEJEKLP;
namespace System { template <typename T1, typename T2> class Func_2; }

#define KOHLLPEMNBE___C_ACHJAANEMAF_OFFSET UNITYSDK_OFFSET(0x1586EA20)
#define KOHLLPEMNBE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1586E9D0)
#define KOHLLPEMNBE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1586EA10)

inline static constexpr unsigned int KOHLLPEMNBE___c_TypeDefinitionIndex = 61939;

class KOHLLPEMNBE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KOHLLPEMNBE___c_TypeDefinitionIndex)->GetStaticField(0x50A70);
	}
	static ::System::Func_2<::OKDKNEJEKLP*, ::System::Boolean>** StaticGet___9__0_0()
	{
		return (::System::Func_2<::OKDKNEJEKLP*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KOHLLPEMNBE___c_TypeDefinitionIndex)->GetStaticField(0x50A78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KOHLLPEMNBE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHLLPEMNBE___C__CTOR_OFFSET))(this);
	}

	::System::Boolean ACHJAANEMAF(::OKDKNEJEKLP* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::OKDKNEJEKLP*))((::PBYTE)hIl2Cpp + KOHLLPEMNBE___C_ACHJAANEMAF_OFFSET))(this, FMFNCMCILOL);
	}
};
