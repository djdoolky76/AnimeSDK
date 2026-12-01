#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNAALOADGPI.h"
#include "unitysdk/EJHBFMJGNLM.h"
#include "unitysdk/KJFOGCBNPEE.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/MoleMole/Config/SpecialDamageTextType.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FHDIMDAKGBK;
class GKMDNEFCPIN;
class PJPPLJDJMCI;
namespace MoleMole::Battle { class Entity; }

#define FHNNNDPPAIF_OHFKNAEDKHG_OFFSET UNITYSDK_OFFSET(0x167273D0)
#define FHNNNDPPAIF__CTOR_OFFSET UNITYSDK_OFFSET(0x803480)

inline static constexpr unsigned int FHNNNDPPAIF_TypeDefinitionIndex = 83445;

struct alignas(4) FHNNNDPPAIF
{
	::System::UInt32 PPBFFOGFOEO; // 0x10
	::System::UInt32 KJHDAHNBGHA; // 0x14
	::MoleMole::EntityHandle PKINLONKBGH; // 0x18
	::MoleMole::Config::EntityType MKPKFLPFLNJ; // 0x28
	::UnityEngine::Vector3 KLENHALFINA; // 0x2C
	::UnityEngine::Vector3 DOJKKPLDHDP; // 0x38
	::System::Byte _padding0[0x4];
	::System::Double HJPINGJFKLE; // 0x48
	::DNAALOADGPI CAIHBJOMCIO; // 0x50
	::System::Boolean BDHHDEMGPJC; // 0x54
	::System::Byte _padding1[0x3];
	::MoleMole::Config::DamageElementType DGKBFIAMLLB; // 0x58
	::System::Boolean BLKEIOPPHAO; // 0x5C
	::System::Byte _padding2[0x3];
	::KJFOGCBNPEE BANDINFICBF; // 0x60
	::System::Single LIKNNLGOEKD; // 0x64
	::MoleMole::Config::SpecialDamageTextType DMMFMGEBHFC; // 0x68
	::System::Boolean FKNKOELMJBI; // 0x6C
	::System::Boolean PJLDMGJFPLC; // 0x6D
	::System::Boolean OPBGLELIBLO; // 0x6E
	::System::Boolean DMCHAMCDKEA; // 0x6F
	::System::Boolean NKEDCBDJBLE; // 0x70
	::System::Boolean FMDFIDOCPPP; // 0x71
	::System::Boolean NMFFOLHEDEI; // 0x72
	::System::Boolean IHKJDPLAKCB; // 0x73
	::System::Boolean GKCGOCJAIAC; // 0x74
	::EJHBFMJGNLM OCLNMBBCEOE; // 0x75
	::System::Byte _padding3[0x2];
	::System::Single IPADHDBFFHD; // 0x7C
	::System::Int32 JBMEIAJLDHH; // 0x80
	::System::Boolean KLFFABOICIB; // 0x84
	::System::Boolean LFOBMIILBHI; // 0x85

	::System::Void _ctor(::System::UInt32 PPBFFOGFOEO, ::System::UInt32 KJHDAHNBGHA, ::MoleMole::EntityHandle PKINLONKBGH, ::MoleMole::Config::EntityType MKPKFLPFLNJ, ::UnityEngine::Vector3 KLENHALFINA, ::UnityEngine::Vector3 DOJKKPLDHDP, ::System::Double HJPINGJFKLE, ::DNAALOADGPI CAIHBJOMCIO, ::System::Boolean BDHHDEMGPJC, ::MoleMole::Config::DamageElementType DGKBFIAMLLB, ::System::Boolean BLKEIOPPHAO, ::KJFOGCBNPEE BANDINFICBF, ::System::Single LIKNNLGOEKD, ::MoleMole::Config::SpecialDamageTextType DMMFMGEBHFC, ::System::Boolean FKNKOELMJBI, ::System::Boolean PJLDMGJFPLC, ::System::Boolean OPBGLELIBLO, ::System::Boolean DMCHAMCDKEA, ::System::Boolean NKEDCBDJBLE, ::System::Boolean FMDFIDOCPPP, ::System::Boolean NMFFOLHEDEI, ::System::Boolean IHKJDPLAKCB, ::System::Boolean GKCGOCJAIAC, ::EJHBFMJGNLM& OCLNMBBCEOE, ::System::Single IPADHDBFFHD, ::System::Int32 JBMEIAJLDHH, ::System::Boolean KLFFABOICIB, ::System::Boolean LFOBMIILBHI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::MoleMole::EntityHandle, ::MoleMole::Config::EntityType, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Double, ::DNAALOADGPI, ::System::Boolean, ::MoleMole::Config::DamageElementType, ::System::Boolean, ::KJFOGCBNPEE, ::System::Single, ::MoleMole::Config::SpecialDamageTextType, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::EJHBFMJGNLM&, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FHNNNDPPAIF__CTOR_OFFSET))(this, PPBFFOGFOEO, KJHDAHNBGHA, PKINLONKBGH, MKPKFLPFLNJ, KLENHALFINA, DOJKKPLDHDP, HJPINGJFKLE, CAIHBJOMCIO, BDHHDEMGPJC, DGKBFIAMLLB, BLKEIOPPHAO, BANDINFICBF, LIKNNLGOEKD, DMMFMGEBHFC, FKNKOELMJBI, PJLDMGJFPLC, OPBGLELIBLO, DMCHAMCDKEA, NKEDCBDJBLE, FMDFIDOCPPP, NMFFOLHEDEI, IHKJDPLAKCB, GKCGOCJAIAC, OCLNMBBCEOE, IPADHDBFFHD, JBMEIAJLDHH, KLFFABOICIB, LFOBMIILBHI);
	}

	/*
	static ::System::Boolean OHFKNAEDKHG(::PJPPLJDJMCI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::GKMDNEFCPIN* GPNGAJHEPEC, ::FHDIMDAKGBK* OCNEFPKIDOJ, ::FHNNNDPPAIF& LJGEBJMNBPI)
	{
		return ((::System::Boolean(*)(::PJPPLJDJMCI*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::GKMDNEFCPIN*, ::FHDIMDAKGBK*, ::FHNNNDPPAIF&))((::PBYTE)hIl2Cpp + FHNNNDPPAIF_OHFKNAEDKHG_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG, IGGLFNJMIMD, GPNGAJHEPEC, OCNEFPKIDOJ, LJGEBJMNBPI);
	}
	*/
};
