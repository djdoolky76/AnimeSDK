#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJGLGIGLOMC;
class HJHDHIOGGAI;
class KNIMJBJMJID;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define CEELLBEMEEG___C_AFBHOFEIGAA_OFFSET UNITYSDK_OFFSET(0x174A3E60)
#define CEELLBEMEEG___C_HHPAKGHNIDG_OFFSET UNITYSDK_OFFSET(0x174A3E70)
#define CEELLBEMEEG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x174A3E10)
#define CEELLBEMEEG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x174A3E50)

inline static constexpr unsigned int CEELLBEMEEG___c_TypeDefinitionIndex = 40003;

class CEELLBEMEEG___c : public ::System::Object
{
public:
	static ::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>** StaticGet___9__6_0()
	{
		return (::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>**)Il2CppClass::FromTypeDefinitionIndex(CEELLBEMEEG___c_TypeDefinitionIndex)->GetStaticField(0x3D650);
	}
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(CEELLBEMEEG___c_TypeDefinitionIndex)->GetStaticField(0x3D658);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CEELLBEMEEG___c_TypeDefinitionIndex)->GetStaticField(0x3D660);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CEELLBEMEEG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEELLBEMEEG___C__CTOR_OFFSET))(this);
	}

	::System::Void AFBHOFEIGAA(::GJGLGIGLOMC* EEMMJIIDEIO, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CEELLBEMEEG___C_AFBHOFEIGAA_OFFSET))(this, EEMMJIIDEIO, CKIBKCOOHPF);
	}

	::System::Void HHPAKGHNIDG(::KNIMJBJMJID* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + CEELLBEMEEG___C_HHPAKGHNIDG_OFFSET))(this, HICIJLFGCNL);
	}
};
