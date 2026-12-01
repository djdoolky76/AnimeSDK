#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCELJLLOAFK;
class NPMDJLIFFLE;
namespace System { template <typename T1, typename T2> class Action_2; }

#define HMAPOFOMFGA___C_GBCOMKFIKIA_OFFSET UNITYSDK_OFFSET(0x18A0E180)
#define HMAPOFOMFGA___C_HEKPNHBMDPN_OFFSET UNITYSDK_OFFSET(0x18A0E030)
#define HMAPOFOMFGA___C_KPNLGMOECJA_OFFSET UNITYSDK_OFFSET(0x18A0E240)
#define HMAPOFOMFGA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18A0DFE0)
#define HMAPOFOMFGA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18A0E020)

inline static constexpr unsigned int HMAPOFOMFGA___c_TypeDefinitionIndex = 60591;

class HMAPOFOMFGA___c : public ::System::Object
{
public:
	static ::System::Action_2<::BCELJLLOAFK*, ::NPMDJLIFFLE*>** StaticGet___9__14_0()
	{
		return (::System::Action_2<::BCELJLLOAFK*, ::NPMDJLIFFLE*>**)Il2CppClass::FromTypeDefinitionIndex(HMAPOFOMFGA___c_TypeDefinitionIndex)->GetStaticField(0x412E0);
	}
	static ::System::Action_2<::BCELJLLOAFK*, ::NPMDJLIFFLE*>** StaticGet___9__13_0()
	{
		return (::System::Action_2<::BCELJLLOAFK*, ::NPMDJLIFFLE*>**)Il2CppClass::FromTypeDefinitionIndex(HMAPOFOMFGA___c_TypeDefinitionIndex)->GetStaticField(0x412E8);
	}
	static ::System::Action_2<::BCELJLLOAFK*, ::NPMDJLIFFLE*>** StaticGet___9__16_0()
	{
		return (::System::Action_2<::BCELJLLOAFK*, ::NPMDJLIFFLE*>**)Il2CppClass::FromTypeDefinitionIndex(HMAPOFOMFGA___c_TypeDefinitionIndex)->GetStaticField(0x412F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HMAPOFOMFGA___c_TypeDefinitionIndex)->GetStaticField(0x412F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMAPOFOMFGA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMAPOFOMFGA___C__CTOR_OFFSET))(this);
	}

	::System::Void HEKPNHBMDPN(::BCELJLLOAFK* HODCBPMEMID, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::PVOID, ::BCELJLLOAFK*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + HMAPOFOMFGA___C_HEKPNHBMDPN_OFFSET))(this, HODCBPMEMID, OFBIHBJCLGD);
	}

	::System::Void GBCOMKFIKIA(::BCELJLLOAFK* HODCBPMEMID, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::PVOID, ::BCELJLLOAFK*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + HMAPOFOMFGA___C_GBCOMKFIKIA_OFFSET))(this, HODCBPMEMID, OFBIHBJCLGD);
	}

	::System::Void KPNLGMOECJA(::BCELJLLOAFK* HODCBPMEMID, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::PVOID, ::BCELJLLOAFK*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + HMAPOFOMFGA___C_KPNLGMOECJA_OFFSET))(this, HODCBPMEMID, OFBIHBJCLGD);
	}
};
