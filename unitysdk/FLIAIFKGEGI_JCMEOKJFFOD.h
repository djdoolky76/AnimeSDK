#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class FLIAIFKGEGI;
class LOGKGHOKKFF;
namespace DG::Tweening { class TweenCallback; }
namespace System { class Action; }
namespace UnityEngine { class AnimationCurve; }

#define FLIAIFKGEGI_JCMEOKJFFOD_EEKBDGMAPPP_OFFSET UNITYSDK_OFFSET(0x18EA44F0)
#define FLIAIFKGEGI_JCMEOKJFFOD_GCPOPNBBMBM_OFFSET UNITYSDK_OFFSET(0x18EA4500)
#define FLIAIFKGEGI_JCMEOKJFFOD_ILFHCLNJJGA_OFFSET UNITYSDK_OFFSET(0x18EA43C0)
#define FLIAIFKGEGI_JCMEOKJFFOD_PGEEJIHEILN_OFFSET UNITYSDK_OFFSET(0x18EA43D0)
#define FLIAIFKGEGI_JCMEOKJFFOD__CTOR_OFFSET UNITYSDK_OFFSET(0x18EA43B0)

inline static constexpr unsigned int FLIAIFKGEGI_JCMEOKJFFOD_TypeDefinitionIndex = 89704;

class FLIAIFKGEGI_JCMEOKJFFOD : public ::System::Object
{
public:
	::System::Action* PFMDDKMKGOI; // 0x10
	::DG::Tweening::TweenCallback* PHDKMPIAPFO; // 0x18
	::System::Nullable_1<::System::ValueTuple_2<::System::Single, ::UnityEngine::AnimationCurve*>> FOOIMIBNMBB; // 0x20
	::System::Byte _padding0[0x10];
	::FLIAIFKGEGI* FNBOEMNMCMG; // 0x38
	::System::Boolean KNBPFCNOIHD; // 0x40
	::System::Byte _padding1[0x3];
	::System::Nullable_1<::MoleMole::Vector2Int> EKGEEMEMGOE; // 0x44
	::System::Byte _padding2[0x4];
	::System::Single BMLGMJHPFJM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_JCMEOKJFFOD__CTOR_OFFSET))(this);
	}

	::System::Void ILFHCLNJJGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_JCMEOKJFFOD_ILFHCLNJJGA_OFFSET))(this);
	}

	::System::Void EEKBDGMAPPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_JCMEOKJFFOD_EEKBDGMAPPP_OFFSET))(this);
	}

	::System::Void GCPOPNBBMBM(::LOGKGHOKKFF* ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_JCMEOKJFFOD_GCPOPNBBMBM_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void PGEEJIHEILN(::System::Single ODCKIGLCGHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_JCMEOKJFFOD_PGEEJIHEILN_OFFSET))(this, ODCKIGLCGHM);
	}
};
