#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JKKPCJJIEAM;
namespace System { template <typename T1, typename T2> class Func_2; }

#define IEFODBAFECA___C_ACGPBBBLIFN_OFFSET UNITYSDK_OFFSET(0x116783E0)
#define IEFODBAFECA___C_OGIBHMCLGJD_OFFSET UNITYSDK_OFFSET(0x116783B0)
#define IEFODBAFECA___C_PIEDFBHNKMA_OFFSET UNITYSDK_OFFSET(0x11678410)
#define IEFODBAFECA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11678360)
#define IEFODBAFECA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x116783A0)

inline static constexpr unsigned int IEFODBAFECA___c_TypeDefinitionIndex = 82862;

class IEFODBAFECA___c : public ::System::Object
{
public:
	static ::System::Func_2<::JKKPCJJIEAM*, ::System::Boolean>** StaticGet___9__16_0()
	{
		return (::System::Func_2<::JKKPCJJIEAM*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(IEFODBAFECA___c_TypeDefinitionIndex)->GetStaticField(0x508D0);
	}
	static ::System::Func_2<::JKKPCJJIEAM*, ::System::Int64>** StaticGet___9__17_0()
	{
		return (::System::Func_2<::JKKPCJJIEAM*, ::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(IEFODBAFECA___c_TypeDefinitionIndex)->GetStaticField(0x508D8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IEFODBAFECA___c_TypeDefinitionIndex)->GetStaticField(0x508E0);
	}
	static ::System::Func_2<::JKKPCJJIEAM*, ::System::Int32>** StaticGet___9__14_0()
	{
		return (::System::Func_2<::JKKPCJJIEAM*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IEFODBAFECA___c_TypeDefinitionIndex)->GetStaticField(0x508E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IEFODBAFECA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFODBAFECA___C__CTOR_OFFSET))(this);
	}

	::System::Int32 OGIBHMCLGJD(::JKKPCJJIEAM* AFIGEKDGGDN)
	{
		return ((::System::Int32(*)(::PVOID, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + IEFODBAFECA___C_OGIBHMCLGJD_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::Boolean ACGPBBBLIFN(::JKKPCJJIEAM* KMNMBHBFMAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + IEFODBAFECA___C_ACGPBBBLIFN_OFFSET))(this, KMNMBHBFMAD);
	}

	::System::Int64 PIEDFBHNKMA(::JKKPCJJIEAM* KMNMBHBFMAD)
	{
		return ((::System::Int64(*)(::PVOID, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + IEFODBAFECA___C_PIEDFBHNKMA_OFFSET))(this, KMNMBHBFMAD);
	}
};
