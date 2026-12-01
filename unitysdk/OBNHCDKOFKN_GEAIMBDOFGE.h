#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/OBNHCDKOFKN_GEAIMBDOFGE_IOOKDANGIOM.h"
#include "unitysdk/OBNHCDKOFKN_GEAIMBDOFGE_JPLPMPDMJNN.h"
#include "unitysdk/OBNHCDKOFKN_GPAGHKBNHMN.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AJDNFEJLAOG;
class FLIAIFKGEGI;
class GFOIMPFHENF;
class MDBEEJMAGHM;
namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace MoleMole::Config { class ConfigHollowChessboardCamera; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Transform; }

#define OBNHCDKOFKN_GEAIMBDOFGE_DIHIMHBFIAC_OFFSET UNITYSDK_OFFSET(0x120698E0)
#define OBNHCDKOFKN_GEAIMBDOFGE_KHLFHPDCDOJ_OFFSET UNITYSDK_OFFSET(0x120698B0)
#define OBNHCDKOFKN_GEAIMBDOFGE_KLKEPFPGLHD_OFFSET UNITYSDK_OFFSET(0x120698D0)
#define OBNHCDKOFKN_GEAIMBDOFGE_PFPICFNGOPL_OFFSET UNITYSDK_OFFSET(0x120698C0)
#define OBNHCDKOFKN_GEAIMBDOFGE__CTOR_OFFSET UNITYSDK_OFFSET(0x120698A0)

inline static constexpr unsigned int OBNHCDKOFKN_GEAIMBDOFGE_TypeDefinitionIndex = 93063;

class OBNHCDKOFKN_GEAIMBDOFGE : public ::System::Object
{
public:
	::MoleMole::Config::ConfigHollowChessboardCamera* MGEJINHFNKM; // 0x10
	::AJDNFEJLAOG* LDCFANHPOPE; // 0x18
	::MDBEEJMAGHM* CLOJLBLEBDH; // 0x20
	::UnityEngine::Transform* KAOCOIPHKLB; // 0x28
	::System::Action_1<::FLIAIFKGEGI*>* NDEDAMHFNGC; // 0x30
	::MoleMole::Config::ConfigHollowChessboard* LJPJINFNOOF; // 0x38
	::GFOIMPFHENF* JKGOCEMCGHN; // 0x40
	::System::Boolean BEJIPDOONPD; // 0x48
	::System::Boolean GNDKMAODGEK; // 0x49
	::System::Boolean ACHGGJKELAC; // 0x4A
	::System::Boolean LGJBCJEPLNF; // 0x4B
	::System::Boolean _MENFOEPDLHG_k__BackingField; // 0x4C
	::System::Byte _padding0[0x3];
	::OBNHCDKOFKN_GEAIMBDOFGE_IOOKDANGIOM ABPFDBELJCL; // 0x50
	::System::Nullable_1<::UnityEngine::Vector3> HBDGGELPKJF; // 0x54
	::System::Byte _padding1[0x8];
	::OBNHCDKOFKN_GEAIMBDOFGE_JPLPMPDMJNN BOGKFANIGKF; // 0x64
	::MoleMole::HollowChessboard::HollowChessboardUID PJLKNAKFLBN; // 0x68
	::OBNHCDKOFKN_GPAGHKBNHMN _LDHBNGEGFMP_k__BackingField; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNHCDKOFKN_GEAIMBDOFGE__CTOR_OFFSET))(this);
	}

	::System::Boolean KHLFHPDCDOJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNHCDKOFKN_GEAIMBDOFGE_KHLFHPDCDOJ_OFFSET))(this);
	}

	::System::Void PFPICFNGOPL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OBNHCDKOFKN_GEAIMBDOFGE_PFPICFNGOPL_OFFSET))(this, HNKPIJBBEMN);
	}

	::OBNHCDKOFKN_GPAGHKBNHMN KLKEPFPGLHD()
	{
		return ((::OBNHCDKOFKN_GPAGHKBNHMN(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNHCDKOFKN_GEAIMBDOFGE_KLKEPFPGLHD_OFFSET))(this);
	}

	::System::Void DIHIMHBFIAC(::OBNHCDKOFKN_GPAGHKBNHMN HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OBNHCDKOFKN_GPAGHKBNHMN))((::PBYTE)hIl2Cpp + OBNHCDKOFKN_GEAIMBDOFGE_DIHIMHBFIAC_OFFSET))(this, HNKPIJBBEMN);
	}
};
