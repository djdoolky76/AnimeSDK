#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/LayerMaskStatic_DMIJIOJLIJJ.h"
#include "unitysdk/NJBDEBPINDF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FPFBCOMELAB;
namespace MoleMole::Config { class ConfigEntityAttackPattern; }
namespace System { class String; }

#define KLIIDHDALGD_BFAHLBKEIEL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x183A0EF0)
#define KLIIDHDALGD_BFAHLBKEIEL__CTOR_OFFSET UNITYSDK_OFFSET(0x183A0EE0)

inline static constexpr unsigned int KLIIDHDALGD_BFAHLBKEIEL_TypeDefinitionIndex = 42645;

class KLIIDHDALGD_BFAHLBKEIEL : public ::System::Object
{
public:
	::FPFBCOMELAB* NLPFPBNMJCI; // 0x10
	::Il2CppArray<::System::String*>* JIABBLMPECO; // 0x18
	::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB; // 0x20
	::MoleMole::EntityHandle IGGLFNJMIMD; // 0x28
	::MoleMole::EntityHandle LANEGANIMGK; // 0x38
	::System::Int32 CHGKHNICBMB; // 0x48
	::System::Boolean BCPNEKELHOF; // 0x4C
	::System::Boolean DKBCKLMNAAG; // 0x4D
	::System::Boolean FGDIOHAJIDL; // 0x4E
	::System::Byte _padding0[0x1];
	::UnityEngine::LayerMask BHCLJOJLOGO; // 0x50
	::UnityEngine::Quaternion ICBDOKDIBII; // 0x54
	::NJBDEBPINDF BKMJCCMLIDF; // 0x64
	::UnityEngine::Vector3 DOHIKLFHILD; // 0x74
	::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC; // 0x80
	::System::UInt32 FJNEDCNLLDG; // 0x84

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIIDHDALGD_BFAHLBKEIEL__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 CHGKHNICBMB, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::EntityHandle IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean DKBCKLMNAAG, ::UnityEngine::Vector3 DOHIKLFHILD, ::UnityEngine::Quaternion ICBDOKDIBII, ::System::Boolean FGDIOHAJIDL, ::System::UInt32 FJNEDCNLLDG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Config::ConfigEntityAttackPattern*, ::FPFBCOMELAB*, ::MoleMole::EntityHandle, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::NJBDEBPINDF, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + KLIIDHDALGD_BFAHLBKEIEL_KBMCCJFGBFI_OFFSET))(this, CHGKHNICBMB, DKPGFFAJAAB, NLPFPBNMJCI, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, JIABBLMPECO, BKMJCCMLIDF, DKBCKLMNAAG, DOHIKLFHILD, ICBDOKDIBII, FGDIOHAJIDL, FJNEDCNLLDG);
	}
};
