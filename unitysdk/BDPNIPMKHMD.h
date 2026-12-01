#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDPNIPMKHMD_ENLMDPCOBLD.h"
#include "unitysdk/Foundation/ReservedObjectPoolDataHandle.h"
#include "unitysdk/MoleMole/Config/EffectType.h"
#include "unitysdk/MoleMole/Config/TargetCamera.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FLIAIFKGEGI;
namespace MoleMole::EffectSimulate { class NapEffectSimulatorMgr; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define BDPNIPMKHMD_BJCJHJJNECA_OFFSET UNITYSDK_OFFSET(0x19968670)
#define BDPNIPMKHMD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x199672D0)
#define BDPNIPMKHMD_EAAIKPFBGLK_OFFSET UNITYSDK_OFFSET(0x199684A0)
#define BDPNIPMKHMD_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x19967A90)
#define BDPNIPMKHMD_FLACDMDLDDC_OFFSET UNITYSDK_OFFSET(0x19967730)
#define BDPNIPMKHMD_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x19967A40)
#define BDPNIPMKHMD_KDNDIKKNOCL_OFFSET UNITYSDK_OFFSET(0x19967880)
#define BDPNIPMKHMD_LAHEPFBAJBM_OFFSET UNITYSDK_OFFSET(0x19967BF0)
#define BDPNIPMKHMD_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x19968530)
#define BDPNIPMKHMD_NDBAPDBMPOC_OFFSET UNITYSDK_OFFSET(0x19967CD0)
#define BDPNIPMKHMD_NEJPCOFNELK_OFFSET UNITYSDK_OFFSET(0x19967B90)
#define BDPNIPMKHMD_OLCPBLKFJJE_OFFSET UNITYSDK_OFFSET(0x19968680)
#define BDPNIPMKHMD_PBJFIGGIOKF_OFFSET UNITYSDK_OFFSET(0x199683B0)
#define BDPNIPMKHMD_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x199677B0)
#define BDPNIPMKHMD__CTOR_OFFSET UNITYSDK_OFFSET(0x19967720)

inline static constexpr unsigned int BDPNIPMKHMD_TypeDefinitionIndex = 97082;

class BDPNIPMKHMD : public ::System::Object
{
public:
	// static const ::BDPNIPMKHMD_ENLMDPCOBLD OHABPDKPGEO = 0xE; // 0x0
	::FLIAIFKGEGI* PHHNOBOACOB; // 0x10
	::MoleMole::EffectSimulate::NapEffectSimulatorMgr* ICOLEIMLCMK; // 0x18
	::Foundation::ReservedObjectPoolDataHandle JGCJHHENMGN; // 0x20
	::System::String* GHMGJNEANOD; // 0x30
	::UnityEngine::GameObject* GECODAOHKNO; // 0x38
	::System::Action_1<::BDPNIPMKHMD*>* FHENICKOGMN; // 0x40
	::System::Nullable_1<::System::Single> EGJIAAKIABO; // 0x48
	::BDPNIPMKHMD_ENLMDPCOBLD PPPDDBIBGMO; // 0x50
	::System::Boolean ODPOJOHJDIA; // 0x54
	::System::Boolean AKGMEBBJFDJ; // 0x55
	::System::Byte _padding0[0x2];
	::System::UInt32 DJPBMHAGBMA; // 0x58
	::System::Single GGDFBPAGNJJ; // 0x5C
	::MoleMole::Config::TargetCamera AMCGOCOFOIN; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPNIPMKHMD__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPNIPMKHMD_DISPOSE_OFFSET))(this);
	}

	::System::Void FLACDMDLDDC(::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BDPNIPMKHMD_FLACDMDLDDC_OFFSET))(this, IHLDAGIKMKN);
	}

	::System::Void PCNFEKCBABM(::System::Boolean PKAPEGCBACA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDPNIPMKHMD_PCNFEKCBABM_OFFSET))(this, PKAPEGCBACA);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPNIPMKHMD_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA(::System::Boolean GPKOODHBENN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDPNIPMKHMD_EDBCNNNPDBA_OFFSET))(this, GPKOODHBENN);
	}

	::System::Void LAHEPFBAJBM(::Foundation::Unreal::FTransform3D INKFADJDKJA)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FTransform3D))((::PBYTE)hIl2Cpp + BDPNIPMKHMD_LAHEPFBAJBM_OFFSET))(this, INKFADJDKJA);
	}

	::System::Void NDBAPDBMPOC(::MoleMole::Config::EffectType JFCAFOONACF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EffectType))((::PBYTE)hIl2Cpp + BDPNIPMKHMD_NDBAPDBMPOC_OFFSET))(this, JFCAFOONACF);
	}

	::System::Void PBJFIGGIOKF(::MoleMole::Config::TargetCamera NIBDFOGAMPP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::TargetCamera))((::PBYTE)hIl2Cpp + BDPNIPMKHMD_PBJFIGGIOKF_OFFSET))(this, NIBDFOGAMPP);
	}

	::System::Void EAAIKPFBGLK(::UnityEngine::Vector3 HAFILHMPANA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BDPNIPMKHMD_EAAIKPFBGLK_OFFSET))(this, HAFILHMPANA);
	}

	::System::Boolean NEJPCOFNELK(::BDPNIPMKHMD_ENLMDPCOBLD GOGJODBCPHH, ::BDPNIPMKHMD_ENLMDPCOBLD LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::PVOID, ::BDPNIPMKHMD_ENLMDPCOBLD, ::BDPNIPMKHMD_ENLMDPCOBLD))((::PBYTE)hIl2Cpp + BDPNIPMKHMD_NEJPCOFNELK_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}

	::System::Void KDNDIKKNOCL(::System::Boolean PKAPEGCBACA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDPNIPMKHMD_KDNDIKKNOCL_OFFSET))(this, PKAPEGCBACA);
	}

	::System::Void LNGEAACMLEP(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BDPNIPMKHMD_LNGEAACMLEP_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Boolean BJCJHJJNECA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPNIPMKHMD_BJCJHJJNECA_OFFSET))(this);
	}

	::System::Void OLCPBLKFJJE(::System::Nullable_1<::System::Single> NGOCPEOMMPJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + BDPNIPMKHMD_OLCPBLKFJJE_OFFSET))(this, NGOCPEOMMPJ);
	}
};
