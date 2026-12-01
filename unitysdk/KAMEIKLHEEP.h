#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"
#include "unitysdk/GIKKILAHJFH.h"
#include "unitysdk/ProtoScript/HollowEntityType.h"

#define KAMEIKLHEEP_AECLIJIHOHG_OFFSET UNITYSDK_OFFSET(0x1C981660)
#define KAMEIKLHEEP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1C9815B0)
#define KAMEIKLHEEP_EEACCJOMHFL_OFFSET UNITYSDK_OFFSET(0x1C981670)
#define KAMEIKLHEEP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1C9813A0)
#define KAMEIKLHEEP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1C981520)
#define KAMEIKLHEEP_IEPEOBGGEGG_OFFSET UNITYSDK_OFFSET(0x1C981650)
#define KAMEIKLHEEP_KAMPENAALCK_OFFSET UNITYSDK_OFFSET(0x1C981510)
#define KAMEIKLHEEP_KDHEAFGNFBK_OFFSET UNITYSDK_OFFSET(0x1C9815A0)
#define KAMEIKLHEEP_MLNDHAMIMLB_OFFSET UNITYSDK_OFFSET(0x1C981640)
#define KAMEIKLHEEP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1C981470)
#define KAMEIKLHEEP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C9813F0)
#define KAMEIKLHEEP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C981500)

inline static constexpr unsigned int KAMEIKLHEEP_TypeDefinitionIndex = 41584;

class KAMEIKLHEEP : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x22A; // 0x0
	::System::UInt32 _BFDLKAHNCOC_k__BackingField; // 0x50
	::System::UInt32 _KIOCDGMPDPM_k__BackingField; // 0x54
	::GIKKILAHJFH PAGNIHJLNPA; // 0x58
	::ProtoScript::HollowEntityType _FOBOJELABCK_k__BackingField; // 0x68

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAMEIKLHEEP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMEIKLHEEP__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMEIKLHEEP_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMEIKLHEEP_ONCLEAN_OFFSET))(this);
	}

	::System::UInt32 KAMPENAALCK()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMEIKLHEEP_KAMPENAALCK_OFFSET))(this);
	}

	static ::KAMEIKLHEEP* GNKOMIEMKDG()
	{
		return ((::KAMEIKLHEEP*(*)())((::PBYTE)hIl2Cpp + KAMEIKLHEEP_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void KDHEAFGNFBK(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KAMEIKLHEEP_KDHEAFGNFBK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMEIKLHEEP_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::UInt32 MLNDHAMIMLB()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMEIKLHEEP_MLNDHAMIMLB_OFFSET))(this);
	}

	::ProtoScript::HollowEntityType IEPEOBGGEGG()
	{
		return ((::ProtoScript::HollowEntityType(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMEIKLHEEP_IEPEOBGGEGG_OFFSET))(this);
	}

	::System::Void AECLIJIHOHG(::ProtoScript::HollowEntityType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ProtoScript::HollowEntityType))((::PBYTE)hIl2Cpp + KAMEIKLHEEP_AECLIJIHOHG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EEACCJOMHFL(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KAMEIKLHEEP_EEACCJOMHFL_OFFSET))(this, HNKPIJBBEMN);
	}
};
