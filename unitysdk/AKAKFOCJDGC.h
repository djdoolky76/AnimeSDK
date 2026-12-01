#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/System/ValueTuple.h"

class BoneAdjust;
namespace System { template <typename T1, typename T2> class Action_2; }

#define AKAKFOCJDGC_BLOPPHINBCE_OFFSET UNITYSDK_OFFSET(0x14C44AB0)
#define AKAKFOCJDGC_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14C44CD0)
#define AKAKFOCJDGC_DPHOOHPBAMM_OFFSET UNITYSDK_OFFSET(0x14C44770)
#define AKAKFOCJDGC_EGHGGMFNDHN_OFFSET UNITYSDK_OFFSET(0x14C44BF0)
#define AKAKFOCJDGC_FPILCKIOMFE_OFFSET UNITYSDK_OFFSET(0x14C44B50)
#define AKAKFOCJDGC_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14C448B0)
#define AKAKFOCJDGC_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14C44C50)
#define AKAKFOCJDGC_NEJIMAJNMNH_OFFSET UNITYSDK_OFFSET(0x14C44810)
#define AKAKFOCJDGC_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14C44710)
#define AKAKFOCJDGC__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C44900)
#define AKAKFOCJDGC__CTOR_OFFSET UNITYSDK_OFFSET(0x14C44AA0)

inline static constexpr unsigned int AKAKFOCJDGC_TypeDefinitionIndex = 54406;

class AKAKFOCJDGC : public ::ABOAIIFNBEF
{
public:
	static ::System::Action_2<::BoneAdjust*, ::System::ValueTuple>** StaticGet_NEEDJMKPODE()
	{
		return (::System::Action_2<::BoneAdjust*, ::System::ValueTuple>**)Il2CppClass::FromTypeDefinitionIndex(AKAKFOCJDGC_TypeDefinitionIndex)->GetStaticField(0x51850);
	}
	static ::System::Action_2<::BoneAdjust*, ::System::Boolean>** StaticGet_NJEKIEENNHD()
	{
		return (::System::Action_2<::BoneAdjust*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AKAKFOCJDGC_TypeDefinitionIndex)->GetStaticField(0x51858);
	}
	static ::System::Action_2<::BoneAdjust*, ::System::Boolean>** StaticGet_MCPDFKABACK()
	{
		return (::System::Action_2<::BoneAdjust*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AKAKFOCJDGC_TypeDefinitionIndex)->GetStaticField(0x51860);
	}
	static ::System::Action_2<::BoneAdjust*, ::System::Boolean>** StaticGet_FFEJLHHEGAI()
	{
		return (::System::Action_2<::BoneAdjust*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AKAKFOCJDGC_TypeDefinitionIndex)->GetStaticField(0x51868);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0xA2; // 0x0
	::Il2CppArray<::BoneAdjust*>* FABCJIIODFH; // 0x48
	::System::Int32 FFEEDBCPLKA; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKAKFOCJDGC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAKFOCJDGC__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAKFOCJDGC_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAKFOCJDGC_GETCLASSID_OFFSET))(this);
	}

	::System::Void BLOPPHINBCE(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKAKFOCJDGC_BLOPPHINBCE_OFFSET))(this, AJFEGCIIIFK);
	}

	::System::Void FPILCKIOMFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAKFOCJDGC_FPILCKIOMFE_OFFSET))(this);
	}

	::BoneAdjust* EGHGGMFNDHN()
	{
		return ((::BoneAdjust*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAKFOCJDGC_EGHGGMFNDHN_OFFSET))(this);
	}

	static ::AKAKFOCJDGC* GNKOMIEMKDG()
	{
		return ((::AKAKFOCJDGC*(*)())((::PBYTE)hIl2Cpp + AKAKFOCJDGC_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void NEJIMAJNMNH(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKAKFOCJDGC_NEJIMAJNMNH_OFFSET))(this, GBKFBFNDLCL);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAKFOCJDGC_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void DPHOOHPBAMM(::System::Boolean MOGDPCNKBKO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKAKFOCJDGC_DPHOOHPBAMM_OFFSET))(this, MOGDPCNKBKO);
	}
};
