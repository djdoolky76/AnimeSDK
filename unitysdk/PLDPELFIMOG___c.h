#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJGLGIGLOMC;
class HJHDHIOGGAI;
class KNIMJBJMJID;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define PLDPELFIMOG___C_IFEBOOAACED_OFFSET UNITYSDK_OFFSET(0x14A9CFD0)
#define PLDPELFIMOG___C_KDIJKJGJHOJ_OFFSET UNITYSDK_OFFSET(0x14A9D030)
#define PLDPELFIMOG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A9CF80)
#define PLDPELFIMOG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14A9CFC0)

inline static constexpr unsigned int PLDPELFIMOG___c_TypeDefinitionIndex = 94617;

class PLDPELFIMOG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PLDPELFIMOG___c_TypeDefinitionIndex)->GetStaticField(0x40110);
	}
	static ::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>** StaticGet___9__5_0()
	{
		return (::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>**)Il2CppClass::FromTypeDefinitionIndex(PLDPELFIMOG___c_TypeDefinitionIndex)->GetStaticField(0x40118);
	}
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(PLDPELFIMOG___c_TypeDefinitionIndex)->GetStaticField(0x40120);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLDPELFIMOG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLDPELFIMOG___C__CTOR_OFFSET))(this);
	}

	::System::Void IFEBOOAACED(::KNIMJBJMJID* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + PLDPELFIMOG___C_IFEBOOAACED_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void KDIJKJGJHOJ(::GJGLGIGLOMC* EEMMJIIDEIO, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PLDPELFIMOG___C_KDIJKJGJHOJ_OFFSET))(this, EEMMJIIDEIO, CKIBKCOOHPF);
	}
};
