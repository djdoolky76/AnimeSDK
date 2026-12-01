#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDAAJLIICMM;
class EGPEAIGIHJJ;
class GLPFDEKONGL;
class PBEGHBMICMC;
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define FGCFFNIADJO___C_EGJOIGDLMNK_OFFSET UNITYSDK_OFFSET(0x16CADE00)
#define FGCFFNIADJO___C_JBEMBHCOJCD_OFFSET UNITYSDK_OFFSET(0x16CADBE0)
#define FGCFFNIADJO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16CADB90)
#define FGCFFNIADJO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16CADBD0)

inline static constexpr unsigned int FGCFFNIADJO___c_TypeDefinitionIndex = 39575;

class FGCFFNIADJO___c : public ::System::Object
{
public:
	static ::System::Action_2<::GLPFDEKONGL*, ::BDAAJLIICMM*>** StaticGet___9__8_0()
	{
		return (::System::Action_2<::GLPFDEKONGL*, ::BDAAJLIICMM*>**)Il2CppClass::FromTypeDefinitionIndex(FGCFFNIADJO___c_TypeDefinitionIndex)->GetStaticField(0x464D0);
	}
	static ::System::Action_3<::PBEGHBMICMC*, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*>** StaticGet___9__8_1()
	{
		return (::System::Action_3<::PBEGHBMICMC*, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*>**)Il2CppClass::FromTypeDefinitionIndex(FGCFFNIADJO___c_TypeDefinitionIndex)->GetStaticField(0x464D8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FGCFFNIADJO___c_TypeDefinitionIndex)->GetStaticField(0x464E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGCFFNIADJO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCFFNIADJO___C__CTOR_OFFSET))(this);
	}

	::System::Void JBEMBHCOJCD(::PBEGHBMICMC* OLLPDLAGCMH, ::BDAAJLIICMM* GPDCDOBBKKA, ::EGPEAIGIHJJ* OFEJLJKNKGF)
	{
		return ((::System::Void(*)(::PVOID, ::PBEGHBMICMC*, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + FGCFFNIADJO___C_JBEMBHCOJCD_OFFSET))(this, OLLPDLAGCMH, GPDCDOBBKKA, OFEJLJKNKGF);
	}

	::System::Void EGJOIGDLMNK(::GLPFDEKONGL* AALGANKFBHG, ::BDAAJLIICMM* GPDCDOBBKKA)
	{
		return ((::System::Void(*)(::PVOID, ::GLPFDEKONGL*, ::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + FGCFFNIADJO___C_EGJOIGDLMNK_OFFSET))(this, AALGANKFBHG, GPDCDOBBKKA);
	}
};
