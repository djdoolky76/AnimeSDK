#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNPFKLJCGLK;
namespace System { template <typename T1, typename T2> class Func_2; }

#define KAMMECJMMNO___C_PFJIMIMPLKP_OFFSET UNITYSDK_OFFSET(0x1C3FBA00)
#define KAMMECJMMNO___C_PNNPNFNBPAB_OFFSET UNITYSDK_OFFSET(0x1C3FB9A0)
#define KAMMECJMMNO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C3FB950)
#define KAMMECJMMNO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3FB990)

inline static constexpr unsigned int KAMMECJMMNO___c_TypeDefinitionIndex = 58940;

class KAMMECJMMNO___c : public ::System::Object
{
public:
	static ::System::Func_2<::BNPFKLJCGLK*, ::System::Boolean>** StaticGet___9__17_0()
	{
		return (::System::Func_2<::BNPFKLJCGLK*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KAMMECJMMNO___c_TypeDefinitionIndex)->GetStaticField(0x34A70);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KAMMECJMMNO___c_TypeDefinitionIndex)->GetStaticField(0x34A78);
	}
	static ::System::Func_2<::BNPFKLJCGLK*, ::System::Boolean>** StaticGet___9__17_1()
	{
		return (::System::Func_2<::BNPFKLJCGLK*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KAMMECJMMNO___c_TypeDefinitionIndex)->GetStaticField(0x34A80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAMMECJMMNO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMMECJMMNO___C__CTOR_OFFSET))(this);
	}

	::System::Boolean PNNPNFNBPAB(::BNPFKLJCGLK* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::BNPFKLJCGLK*))((::PBYTE)hIl2Cpp + KAMMECJMMNO___C_PNNPNFNBPAB_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean PFJIMIMPLKP(::BNPFKLJCGLK* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::BNPFKLJCGLK*))((::PBYTE)hIl2Cpp + KAMMECJMMNO___C_PFJIMIMPLKP_OFFSET))(this, CLNKAKKJGIA);
	}
};
