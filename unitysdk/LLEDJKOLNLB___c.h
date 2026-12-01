#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJGLGIGLOMC;
class HJHDHIOGGAI;
class KNIMJBJMJID;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define LLEDJKOLNLB___C_EHJGDNGOBDK_OFFSET UNITYSDK_OFFSET(0x13F58580)
#define LLEDJKOLNLB___C_KCILOMNFFAI_OFFSET UNITYSDK_OFFSET(0x13F58590)
#define LLEDJKOLNLB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F58530)
#define LLEDJKOLNLB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13F58570)

inline static constexpr unsigned int LLEDJKOLNLB___c_TypeDefinitionIndex = 44581;

class LLEDJKOLNLB___c : public ::System::Object
{
public:
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(LLEDJKOLNLB___c_TypeDefinitionIndex)->GetStaticField(0x533A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LLEDJKOLNLB___c_TypeDefinitionIndex)->GetStaticField(0x533A8);
	}
	static ::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>** StaticGet___9__7_0()
	{
		return (::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>**)Il2CppClass::FromTypeDefinitionIndex(LLEDJKOLNLB___c_TypeDefinitionIndex)->GetStaticField(0x533B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLEDJKOLNLB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEDJKOLNLB___C__CTOR_OFFSET))(this);
	}

	::System::Void EHJGDNGOBDK(::GJGLGIGLOMC* EEMMJIIDEIO, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LLEDJKOLNLB___C_EHJGDNGOBDK_OFFSET))(this, EEMMJIIDEIO, CKIBKCOOHPF);
	}

	::System::Void KCILOMNFFAI(::KNIMJBJMJID* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + LLEDJKOLNLB___C_KCILOMNFFAI_OFFSET))(this, HICIJLFGCNL);
	}
};
