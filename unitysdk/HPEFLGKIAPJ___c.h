#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJGLGIGLOMC;
class HJHDHIOGGAI;
class KNIMJBJMJID;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define HPEFLGKIAPJ___C_IFEBOOAACED_OFFSET UNITYSDK_OFFSET(0x11662500)
#define HPEFLGKIAPJ___C_KDIJKJGJHOJ_OFFSET UNITYSDK_OFFSET(0x116624F0)
#define HPEFLGKIAPJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x116624A0)
#define HPEFLGKIAPJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x116624E0)

inline static constexpr unsigned int HPEFLGKIAPJ___c_TypeDefinitionIndex = 39900;

class HPEFLGKIAPJ___c : public ::System::Object
{
public:
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(HPEFLGKIAPJ___c_TypeDefinitionIndex)->GetStaticField(0x3E030);
	}
	static ::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>** StaticGet___9__5_0()
	{
		return (::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>**)Il2CppClass::FromTypeDefinitionIndex(HPEFLGKIAPJ___c_TypeDefinitionIndex)->GetStaticField(0x3E038);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HPEFLGKIAPJ___c_TypeDefinitionIndex)->GetStaticField(0x3E040);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPEFLGKIAPJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPEFLGKIAPJ___C__CTOR_OFFSET))(this);
	}

	::System::Void KDIJKJGJHOJ(::GJGLGIGLOMC* EEMMJIIDEIO, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HPEFLGKIAPJ___C_KDIJKJGJHOJ_OFFSET))(this, EEMMJIIDEIO, CKIBKCOOHPF);
	}

	::System::Void IFEBOOAACED(::KNIMJBJMJID* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + HPEFLGKIAPJ___C_IFEBOOAACED_OFFSET))(this, HICIJLFGCNL);
	}
};
