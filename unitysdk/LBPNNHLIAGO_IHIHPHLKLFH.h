#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/LerpVector3Func.h"
#include "unitysdk/Foundation/Lerped_2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LBPNNHLIAGO;

#define LBPNNHLIAGO_IHIHPHLKLFH_DHLHKDFIMHD_OFFSET UNITYSDK_OFFSET(0x1652CED0)
#define LBPNNHLIAGO_IHIHPHLKLFH_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x1652CE10)
#define LBPNNHLIAGO_IHIHPHLKLFH_IJECKKAMAMN_OFFSET UNITYSDK_OFFSET(0x1652CEE0)
#define LBPNNHLIAGO_IHIHPHLKLFH_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1652CAD0)
#define LBPNNHLIAGO_IHIHPHLKLFH_OECMKIHHLPJ_OFFSET UNITYSDK_OFFSET(0x1652C7F0)
#define LBPNNHLIAGO_IHIHPHLKLFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1652CEA0)

inline static constexpr unsigned int LBPNNHLIAGO_IHIHPHLKLFH_TypeDefinitionIndex = 75936;

class LBPNNHLIAGO_IHIHPHLKLFH : public ::System::Object
{
public:
	// static const ::System::String* LILMIABJGNH; // 0x0
	::System::Boolean EKBKDGAHKKN; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single _GHCFBIPAJAL_k__BackingField; // 0x14
	::Foundation::Lerped_2<::UnityEngine::Vector3, ::Foundation::LerpVector3Func> DLPNKGPGLKI; // 0x18
	::System::Byte _padding1[0x30];
	::UnityEngine::Vector3 KDGLIEKCDJB; // 0x50
	::UnityEngine::Vector3 ENIMNEAAHJB; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBPNNHLIAGO_IHIHPHLKLFH__CTOR_OFFSET))(this);
	}

	::System::Void OECMKIHHLPJ(::LBPNNHLIAGO* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::LBPNNHLIAGO*))((::PBYTE)hIl2Cpp + LBPNNHLIAGO_IHIHPHLKLFH_OECMKIHHLPJ_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void LNGEAACMLEP(::LBPNNHLIAGO* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::LBPNNHLIAGO*))((::PBYTE)hIl2Cpp + LBPNNHLIAGO_IHIHPHLKLFH_LNGEAACMLEP_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void FBNEMGNHFCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBPNNHLIAGO_IHIHPHLKLFH_FBNEMGNHFCG_OFFSET))(this);
	}

	::System::Single DHLHKDFIMHD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LBPNNHLIAGO_IHIHPHLKLFH_DHLHKDFIMHD_OFFSET))(this);
	}

	::System::Void IJECKKAMAMN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LBPNNHLIAGO_IHIHPHLKLFH_IJECKKAMAMN_OFFSET))(this, HNKPIJBBEMN);
	}
};
