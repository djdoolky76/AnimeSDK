#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCANHKDPBFD.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class OFFBGNKNMLL;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }

#define NAKPCBPEFHN_AMKGIBGKPGA_OFFSET UNITYSDK_OFFSET(0x137B54A0)
#define NAKPCBPEFHN_CNDMDIMJAFP_OFFSET UNITYSDK_OFFSET(0x137B5450)
#define NAKPCBPEFHN_COABOBCGFNC_OFFSET UNITYSDK_OFFSET(0x137B54F0)
#define NAKPCBPEFHN_DHAMEKOAKAO_OFFSET UNITYSDK_OFFSET(0x137B53B0)
#define NAKPCBPEFHN_EBICGIIILMK_OFFSET UNITYSDK_OFFSET(0x137B5330)
#define NAKPCBPEFHN_EEMCCJOLDJO_OFFSET UNITYSDK_OFFSET(0x137B54C0)
#define NAKPCBPEFHN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x137B5280)
#define NAKPCBPEFHN_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x137B52D0)
#define NAKPCBPEFHN_MFIJONEOLEI_OFFSET UNITYSDK_OFFSET(0x137B5540)
#define NAKPCBPEFHN_NJMMHABHMBF_OFFSET UNITYSDK_OFFSET(0x137B54D0)
#define NAKPCBPEFHN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x137B5370)
#define NAKPCBPEFHN__CTOR_OFFSET UNITYSDK_OFFSET(0x137B55D0)

inline static constexpr unsigned int NAKPCBPEFHN_TypeDefinitionIndex = 68439;

class NAKPCBPEFHN : public ::System::Object
{
public:
	::UnityEngine::Vector3 _HIJAHPBCODP_k__BackingField; // 0x10
	::UnityEngine::Vector3 _GNHHGKPMHFA_k__BackingField; // 0x1C
	::System::Single OBGNHPKGLKP; // 0x28
	::OCANHKDPBFD OJKDIALNHGL; // 0x2C
	::UnityEngine::Vector3 OFPKANOIGHM; // 0x30
	::UnityEngine::Quaternion _AEEEAIFCAOK_k__BackingField; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKPCBPEFHN__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::OFFBGNKNMLL* HBJOMBHDEDL, ::MoleMole::Battle::Entity* NLGAOEKAKDI)
	{
		return ((::System::Void(*)(::PVOID, ::OFFBGNKNMLL*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NAKPCBPEFHN_KBMCCJFGBFI_OFFSET))(this, HBJOMBHDEDL, NLGAOEKAKDI);
	}

	::System::Void LNGEAACMLEP(::System::Single MIJLKPIOEDA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAKPCBPEFHN_LNGEAACMLEP_OFFSET))(this, MIJLKPIOEDA);
	}

	::System::Void EBICGIIILMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKPCBPEFHN_EBICGIIILMK_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKPCBPEFHN_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void DHAMEKOAKAO(::UnityEngine::Vector3 DLKFGBDLMKG, ::UnityEngine::Vector3 DPMGKOELAAK, ::UnityEngine::Vector3 OFPKANOIGHM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAKPCBPEFHN_DHAMEKOAKAO_OFFSET))(this, DLKFGBDLMKG, DPMGKOELAAK, OFPKANOIGHM);
	}

	::System::Void CNDMDIMJAFP(::MoleMole::Battle::Entity* OHLIAOLEKOE, ::MoleMole::Config::ConfigPosRot* DJODHHFPIAE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigPosRot*))((::PBYTE)hIl2Cpp + NAKPCBPEFHN_CNDMDIMJAFP_OFFSET))(this, OHLIAOLEKOE, DJODHHFPIAE);
	}

	::UnityEngine::Vector3 AMKGIBGKPGA()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKPCBPEFHN_AMKGIBGKPGA_OFFSET))(this);
	}

	::UnityEngine::Quaternion EEMCCJOLDJO()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKPCBPEFHN_EEMCCJOLDJO_OFFSET))(this);
	}

	::UnityEngine::Vector3 NJMMHABHMBF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKPCBPEFHN_NJMMHABHMBF_OFFSET))(this);
	}

	::System::Boolean COABOBCGFNC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKPCBPEFHN_COABOBCGFNC_OFFSET))(this);
	}

	::System::Void MFIJONEOLEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKPCBPEFHN_MFIJONEOLEI_OFFSET))(this);
	}
};
