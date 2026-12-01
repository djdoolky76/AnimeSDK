#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMPKCIDILPK.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NKLLFPIHPJH;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }

#define PAJONFIMCHG_HGAGIONNLNL_DNJELJFIALO_OFFSET UNITYSDK_OFFSET(0x18AA1EA0)
#define PAJONFIMCHG_HGAGIONNLNL_ILNCMPHGKGC_OFFSET UNITYSDK_OFFSET(0x18AA1270)
#define PAJONFIMCHG_HGAGIONNLNL_KBMCCJFGBFI_1_OFFSET UNITYSDK_OFFSET(0x18AA1CF0)
#define PAJONFIMCHG_HGAGIONNLNL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18AA19E0)
#define PAJONFIMCHG_HGAGIONNLNL_NADIOAFAMEB_OFFSET UNITYSDK_OFFSET(0x18AA10E0)
#define PAJONFIMCHG_HGAGIONNLNL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18AA1900)
#define PAJONFIMCHG_HGAGIONNLNL__CTOR_OFFSET UNITYSDK_OFFSET(0x18AA10D0)

inline static constexpr unsigned int PAJONFIMCHG_HGAGIONNLNL_TypeDefinitionIndex = 91724;

class PAJONFIMCHG_HGAGIONNLNL : public ::System::Object
{
public:
	::NKLLFPIHPJH* DMDKCMCICNM; // 0x10
	::System::String* OJLHOOFGBAJ; // 0x18
	::Foundation::AssetPath CIIMAMAPEKB; // 0x20
	::System::String* AMJFKANPIHM; // 0x30
	::MoleMole::Config::ConfigPosRot* LPEFNCBDEPN; // 0x38
	::System::String* GDNBCIDDGGF; // 0x40
	::MoleMole::Battle::Entity* FJMKJNLDGLJ; // 0x48
	::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>* OCNDDJEPKDM; // 0x50
	::CMPKCIDILPK AKNLPGOGJOF; // 0x58
	::System::UInt32 CEBDCKGLBAE; // 0xC8
	::System::Boolean DGHOIFLKANH; // 0xCC
	::System::Boolean DHJFOLNGJEO; // 0xCD
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 NHMAGAIEOOO; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HGAGIONNLNL__CTOR_OFFSET))(this);
	}

	::System::Void NADIOAFAMEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HGAGIONNLNL_NADIOAFAMEB_OFFSET))(this);
	}

	::System::Void ILNCMPHGKGC(::Foundation::AssetPath PNMFOKAHPHG, ::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HGAGIONNLNL_ILNCMPHGKGC_OFFSET))(this, PNMFOKAHPHG, GMMOMGHMCJI);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HGAGIONNLNL_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::String* KAMMHLEBKPA, ::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigPosRot* LHCBBLIBCLL, ::System::String* BOLMPHLEGNG, ::UnityEngine::Vector3 AONNLBOJDED, ::MoleMole::Battle::Entity* COPEHLKAFMD, ::System::Boolean FGPAAOELFGC, ::NKLLFPIHPJH* OBCCLNPKNCP, ::System::String* LFNJGLCBCEG, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::System::Boolean DGHOIFLKANH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::Foundation::AssetPath, ::MoleMole::Config::ConfigPosRot*, ::System::String*, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::System::Boolean, ::NKLLFPIHPJH*, ::System::String*, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HGAGIONNLNL_KBMCCJFGBFI_OFFSET))(this, KAMMHLEBKPA, GFHIGMFALEB, LHCBBLIBCLL, BOLMPHLEGNG, AONNLBOJDED, COPEHLKAFMD, FGPAAOELFGC, OBCCLNPKNCP, LFNJGLCBCEG, AKKLNKEOECJ, DGHOIFLKANH);
	}

	::System::Void KBMCCJFGBFI_1(::System::String* KAMMHLEBKPA, ::System::String* PNMFOKAHPHG, ::MoleMole::Config::ConfigPosRot* LHCBBLIBCLL, ::System::String* BOLMPHLEGNG, ::UnityEngine::Vector3 AONNLBOJDED, ::MoleMole::Battle::Entity* COPEHLKAFMD, ::System::Boolean FGPAAOELFGC, ::NKLLFPIHPJH* OBCCLNPKNCP, ::System::String* LFNJGLCBCEG, ::System::Boolean DGHOIFLKANH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::String*, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::System::Boolean, ::NKLLFPIHPJH*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HGAGIONNLNL_KBMCCJFGBFI_1_OFFSET))(this, KAMMHLEBKPA, PNMFOKAHPHG, LHCBBLIBCLL, BOLMPHLEGNG, AONNLBOJDED, COPEHLKAFMD, FGPAAOELFGC, OBCCLNPKNCP, LFNJGLCBCEG, DGHOIFLKANH);
	}

	::System::Void DNJELJFIALO(::UnityEngine::Object* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HGAGIONNLNL_DNJELJFIALO_OFFSET))(this, CCPFNEJPEPE);
	}
};
