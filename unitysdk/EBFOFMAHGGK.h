#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/Box3.h"
#include "unitysdk/Dest/Math/Capsule3.h"
#include "unitysdk/GMIICPMFOEK.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define EBFOFMAHGGK_ADGLDDOCMOM_OFFSET UNITYSDK_OFFSET(0x7393C0)
#define EBFOFMAHGGK_CKDKEMNGIMH_1_OFFSET UNITYSDK_OFFSET(0x196616C0)
#define EBFOFMAHGGK_CKDKEMNGIMH_OFFSET UNITYSDK_OFFSET(0x196615B0)
#define EBFOFMAHGGK_HGNEECBEHOO_1_OFFSET UNITYSDK_OFFSET(0x19661680)
#define EBFOFMAHGGK_HGNEECBEHOO_OFFSET UNITYSDK_OFFSET(0x19661560)
#define EBFOFMAHGGK_JGCLLDAMDLM_OFFSET UNITYSDK_OFFSET(0x872160)
#define EBFOFMAHGGK_LGJJDGNJELO_OFFSET UNITYSDK_OFFSET(0x739340)
#define EBFOFMAHGGK_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x872150)
#define EBFOFMAHGGK__CCTOR_OFFSET UNITYSDK_OFFSET(0x19661550)

inline static constexpr unsigned int EBFOFMAHGGK_TypeDefinitionIndex = 45247;

struct alignas(4) EBFOFMAHGGK
{
	static ::EBFOFMAHGGK* StaticGet_OHKEJAAEFID()
	{
		return (::EBFOFMAHGGK*)Il2CppClass::FromTypeDefinitionIndex(EBFOFMAHGGK_TypeDefinitionIndex)->GetStaticField(0xF0E0);
	}
	::GMIICPMFOEK GLLFFBJLCLH; // 0x10
	::Dest::Math::Capsule3 AMAAKKLCIDI; // 0x14
	::Dest::Math::Box3 COGBGKJEDDP; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBFOFMAHGGK__CCTOR_OFFSET))();
	}

	/*
	static ::Dest::Math::Capsule3 HGNEECBEHOO(::EBFOFMAHGGK& FANKJIKKAJJ)
	{
		return ((::Dest::Math::Capsule3(*)(::EBFOFMAHGGK&))((::PBYTE)hIl2Cpp + EBFOFMAHGGK_HGNEECBEHOO_OFFSET))(FANKJIKKAJJ);
	}
	*/

	::System::Boolean LGJJDGNJELO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFOFMAHGGK_LGJJDGNJELO_OFFSET))(this);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFOFMAHGGK_PPFGMLPJOJM_OFFSET))(this);
	}

	/*
	static ::EBFOFMAHGGK CKDKEMNGIMH(::UnityEngine::Vector3 KNIJMGMHKNA, ::UnityEngine::Vector3 GPMPDIGCOMM, ::System::Single GCLGPANBPLF)
	{
		return ((::EBFOFMAHGGK(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + EBFOFMAHGGK_CKDKEMNGIMH_OFFSET))(KNIJMGMHKNA, GPMPDIGCOMM, GCLGPANBPLF);
	}
	*/

	/*
	static ::Dest::Math::Box3 HGNEECBEHOO_1(::EBFOFMAHGGK& FANKJIKKAJJ)
	{
		return ((::Dest::Math::Box3(*)(::EBFOFMAHGGK&))((::PBYTE)hIl2Cpp + EBFOFMAHGGK_HGNEECBEHOO_1_OFFSET))(FANKJIKKAJJ);
	}
	*/

	::System::Boolean ADGLDDOCMOM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFOFMAHGGK_ADGLDDOCMOM_OFFSET))(this);
	}

	/*
	static ::EBFOFMAHGGK CKDKEMNGIMH_1(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 NNHAAHELAIG, ::System::Single JMOGHKHDPCP, ::System::Single GCLGPANBPLF)
	{
		return ((::EBFOFMAHGGK(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EBFOFMAHGGK_CKDKEMNGIMH_1_OFFSET))(FAMHCMKDHNF, NNHAAHELAIG, JMOGHKHDPCP, GCLGPANBPLF);
	}
	*/

	::System::Void JGCLLDAMDLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFOFMAHGGK_JGCLLDAMDLM_OFFSET))(this);
	}
};
