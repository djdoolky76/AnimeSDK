#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NPMDJLIFFLE;
class OEPLHOJPNIM;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define POOPHLJJOKK___C_KMGCNLKENIB_OFFSET UNITYSDK_OFFSET(0x1CF6B190)
#define POOPHLJJOKK___C_NLKINFADONF_OFFSET UNITYSDK_OFFSET(0x1CF6B180)
#define POOPHLJJOKK___C_PPEGOEOINEC_OFFSET UNITYSDK_OFFSET(0x1CF6B1A0)
#define POOPHLJJOKK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF6B130)
#define POOPHLJJOKK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF6B170)

inline static constexpr unsigned int POOPHLJJOKK___c_TypeDefinitionIndex = 96576;

class POOPHLJJOKK___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__30_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(POOPHLJJOKK___c_TypeDefinitionIndex)->GetStaticField(0x4E9E0);
	}
	static ::System::Action** StaticGet___9__34_2()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(POOPHLJJOKK___c_TypeDefinitionIndex)->GetStaticField(0x4E9E8);
	}
	static ::System::Action_2<::OEPLHOJPNIM*, ::NPMDJLIFFLE*>** StaticGet___9__53_0()
	{
		return (::System::Action_2<::OEPLHOJPNIM*, ::NPMDJLIFFLE*>**)Il2CppClass::FromTypeDefinitionIndex(POOPHLJJOKK___c_TypeDefinitionIndex)->GetStaticField(0x4E9F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(POOPHLJJOKK___c_TypeDefinitionIndex)->GetStaticField(0x4E9F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POOPHLJJOKK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOPHLJJOKK___C__CTOR_OFFSET))(this);
	}

	::System::Void NLKINFADONF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOPHLJJOKK___C_NLKINFADONF_OFFSET))(this);
	}

	::System::Void KMGCNLKENIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOPHLJJOKK___C_KMGCNLKENIB_OFFSET))(this);
	}

	::System::Void PPEGOEOINEC(::OEPLHOJPNIM* PLMDEEMILMC, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::PVOID, ::OEPLHOJPNIM*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + POOPHLJJOKK___C_PPEGOEOINEC_OFFSET))(this, PLMDEEMILMC, OFBIHBJCLGD);
	}
};
