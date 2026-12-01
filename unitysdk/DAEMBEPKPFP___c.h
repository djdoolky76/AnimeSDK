#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HJHDHIOGGAI;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define DAEMBEPKPFP___C_BDFCFJEIGEI_OFFSET UNITYSDK_OFFSET(0x176433F0)
#define DAEMBEPKPFP___C_CAAHHMFFNNN_OFFSET UNITYSDK_OFFSET(0x176433D0)
#define DAEMBEPKPFP___C_LICCIJDCMHI_OFFSET UNITYSDK_OFFSET(0x17643370)
#define DAEMBEPKPFP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17643320)
#define DAEMBEPKPFP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17643360)

inline static constexpr unsigned int DAEMBEPKPFP___c_TypeDefinitionIndex = 45479;

class DAEMBEPKPFP___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__25_0()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DAEMBEPKPFP___c_TypeDefinitionIndex)->GetStaticField(0x39CA0);
	}
	static ::System::Func_2<::HJHDHIOGGAI*, ::System::Boolean>** StaticGet___9__61_0()
	{
		return (::System::Func_2<::HJHDHIOGGAI*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DAEMBEPKPFP___c_TypeDefinitionIndex)->GetStaticField(0x39CA8);
	}
	static ::System::Action** StaticGet___9__38_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(DAEMBEPKPFP___c_TypeDefinitionIndex)->GetStaticField(0x39CB0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DAEMBEPKPFP___c_TypeDefinitionIndex)->GetStaticField(0x39CB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DAEMBEPKPFP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAEMBEPKPFP___C__CTOR_OFFSET))(this);
	}

	::System::Void LICCIJDCMHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAEMBEPKPFP___C_LICCIJDCMHI_OFFSET))(this);
	}

	::System::Int32 CAAHHMFFNNN(::System::Int32 KMNMBHBFMAD, ::System::Int32 EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DAEMBEPKPFP___C_CAAHHMFFNNN_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}

	::System::Boolean BDFCFJEIGEI(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DAEMBEPKPFP___C_BDFCFJEIGEI_OFFSET))(this, CKIBKCOOHPF);
	}
};
