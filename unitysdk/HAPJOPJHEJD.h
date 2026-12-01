#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDAAJLIICMM;
class EGPEAIGIHJJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::EffectSimulate { class NapEffectSimulatorMgr; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace XftWeapon { class XWeaponTrail; }

#define HAPJOPJHEJD_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x117353A0)
#define HAPJOPJHEJD_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x117357F0)
#define HAPJOPJHEJD_KAEBJNPANOD_OFFSET UNITYSDK_OFFSET(0x11735100)
#define HAPJOPJHEJD_KIMBDLDCAJJ_1_OFFSET UNITYSDK_OFFSET(0x11735200)
#define HAPJOPJHEJD_KIMBDLDCAJJ_OFFSET UNITYSDK_OFFSET(0x117351B0)
#define HAPJOPJHEJD_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x11735150)
#define HAPJOPJHEJD__CTOR_OFFSET UNITYSDK_OFFSET(0x117350F0)

inline static constexpr unsigned int HAPJOPJHEJD_TypeDefinitionIndex = 73941;

class HAPJOPJHEJD : public ::System::Object
{
public:
	::Il2CppArray<::System::Int32>* FIPBJGGLBEI; // 0x10
	::BDAAJLIICMM* OFBIHBJCLGD; // 0x18
	::MoleMole::EffectSimulate::NapEffectSimulatorMgr* DOBNMPPJOIN; // 0x20
	::Il2CppArray<::XftWeapon::XWeaponTrail*>* GHPNFANJPKF; // 0x28
	::MoleMole::Battle::Entity* LPNKIFHPDLN; // 0x30
	::UnityEngine::MaterialPropertyBlock* DPJJJAAMDAO; // 0x38
	::Il2CppArray<::System::Int32>* KJLELNHIMFH; // 0x40
	::EGPEAIGIHJJ* KFBPOGANABI; // 0x48
	::Il2CppArray<::System::Int32>* FMHGJFICHFH; // 0x50
	::System::Boolean GEGKGAGAPIH; // 0x58
	::System::Boolean AICNBKGPCKF; // 0x59
	::System::Boolean KLEELJCJLPM; // 0x5A
	::System::Byte _padding0[0x1];
	::System::Single HDCILPMDKAH; // 0x5C
	::System::Boolean DJAKACBLOLP; // 0x60
	::System::Boolean BHIENIANHLB; // 0x61
	::System::Boolean CFAEAIMHPBL; // 0x62
	::System::Boolean AKPDALKDMHL; // 0x63
	::System::Single JNCGHFFNAOH; // 0x64
	::System::Single JGDMFLHOOBA; // 0x68
	::System::UInt32 HJCGMCBJIIM; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPJOPJHEJD__CTOR_OFFSET))(this);
	}

	::System::Void KAEBJNPANOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPJOPJHEJD_KAEBJNPANOD_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPJOPJHEJD_OCBKAGJIFII_OFFSET))(this);
	}

	static ::System::Void KIMBDLDCAJJ(::HAPJOPJHEJD* EHLAHINFIOF)
	{
		return ((::System::Void(*)(::HAPJOPJHEJD*))((::PBYTE)hIl2Cpp + HAPJOPJHEJD_KIMBDLDCAJJ_OFFSET))(EHLAHINFIOF);
	}

	static ::System::Void KIMBDLDCAJJ_1(::HAPJOPJHEJD*& EHLAHINFIOF)
	{
		return ((::System::Void(*)(::HAPJOPJHEJD*&))((::PBYTE)hIl2Cpp + HAPJOPJHEJD_KIMBDLDCAJJ_1_OFFSET))(EHLAHINFIOF);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPJOPJHEJD_CIMGJNBCKKP_OFFSET))(this);
	}

	static ::HAPJOPJHEJD* FMPEKGHEDAM()
	{
		return ((::HAPJOPJHEJD*(*)())((::PBYTE)hIl2Cpp + HAPJOPJHEJD_FMPEKGHEDAM_OFFSET))();
	}
};
