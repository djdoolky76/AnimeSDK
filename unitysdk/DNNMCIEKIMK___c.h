#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJGLGIGLOMC;
class HJHDHIOGGAI;
class KNIMJBJMJID;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define DNNMCIEKIMK___C_AFBHOFEIGAA_OFFSET UNITYSDK_OFFSET(0x13B0A2F0)
#define DNNMCIEKIMK___C_HHPAKGHNIDG_OFFSET UNITYSDK_OFFSET(0x13B0A300)
#define DNNMCIEKIMK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13B0A2A0)
#define DNNMCIEKIMK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13B0A2E0)

inline static constexpr unsigned int DNNMCIEKIMK___c_TypeDefinitionIndex = 69401;

class DNNMCIEKIMK___c : public ::System::Object
{
public:
	static ::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>** StaticGet___9__6_0()
	{
		return (::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>**)Il2CppClass::FromTypeDefinitionIndex(DNNMCIEKIMK___c_TypeDefinitionIndex)->GetStaticField(0x39E20);
	}
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(DNNMCIEKIMK___c_TypeDefinitionIndex)->GetStaticField(0x39E28);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DNNMCIEKIMK___c_TypeDefinitionIndex)->GetStaticField(0x39E30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DNNMCIEKIMK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNMCIEKIMK___C__CTOR_OFFSET))(this);
	}

	::System::Void AFBHOFEIGAA(::GJGLGIGLOMC* EEMMJIIDEIO, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DNNMCIEKIMK___C_AFBHOFEIGAA_OFFSET))(this, EEMMJIIDEIO, CKIBKCOOHPF);
	}

	::System::Void HHPAKGHNIDG(::KNIMJBJMJID* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + DNNMCIEKIMK___C_HHPAKGHNIDG_OFFSET))(this, HICIJLFGCNL);
	}
};
