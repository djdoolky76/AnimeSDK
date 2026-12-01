#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/TextAnchor.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class ContentSizeFitter; }
namespace UnityEngine::UI { class GridLayoutGroup; }
namespace UnityEngine::UI { class VerticalLayoutGroup; }

#define LPGOAMJMGHO_DJEHEKEFKLD_OFFSET UNITYSDK_OFFSET(0x1D591A20)
#define LPGOAMJMGHO_JPPEEDMMNAH_OFFSET UNITYSDK_OFFSET(0x1D5917F0)
#define LPGOAMJMGHO_KLIFANGGJND_OFFSET UNITYSDK_OFFSET(0x1D5920E0)
#define LPGOAMJMGHO_ONONNHLOILE_OFFSET UNITYSDK_OFFSET(0x1D592020)
#define LPGOAMJMGHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D591790)

inline static constexpr unsigned int LPGOAMJMGHO_TypeDefinitionIndex = 71249;

class LPGOAMJMGHO : public ::System::Object
{
public:
	::UnityEngine::RectTransform* JCJNOKEAIBG; // 0x10
	::UnityEngine::RectTransform* JAMFLPEIIGL; // 0x18
	::UnityEngine::UI::ContentSizeFitter* NBKCBNLGNFE; // 0x20
	::UnityEngine::RectTransform* FEDOCEEJKLD; // 0x28
	::UnityEngine::UI::GridLayoutGroup* DBCPJOOEAMF; // 0x30
	::UnityEngine::UI::VerticalLayoutGroup* NLFJBMKCFGP; // 0x38
	::System::Int32 AOPGNIBIGHJ; // 0x40
	::UnityEngine::TextAnchor FINMKALFJBF; // 0x44
	::System::Single COCJGHHDCIN; // 0x48
	::UnityEngine::Vector2 ECEOIDMEGHI; // 0x4C
	::System::Boolean HJHACIPHJMH; // 0x54

	::System::Void _ctor(::UnityEngine::RectTransform* CGECDAGIIHK, ::UnityEngine::UI::GridLayoutGroup* BHFGLONHKBF, ::UnityEngine::RectTransform* FCNIIMKNALC, ::UnityEngine::UI::ContentSizeFitter* IEPACOCNMGA, ::UnityEngine::UI::VerticalLayoutGroup* BLLEKIHKMNG, ::UnityEngine::RectTransform* ELPLMKNKDGF, ::System::Boolean DIIOBAOCMEC, ::UnityEngine::Vector2 FEBIJDMJKMB, ::System::Int32 GLBKCCEKEKD, ::UnityEngine::TextAnchor GGKFLHCGEMG, ::System::Single LJLJGOOBLED)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::UI::GridLayoutGroup*, ::UnityEngine::RectTransform*, ::UnityEngine::UI::ContentSizeFitter*, ::UnityEngine::UI::VerticalLayoutGroup*, ::UnityEngine::RectTransform*, ::System::Boolean, ::UnityEngine::Vector2, ::System::Int32, ::UnityEngine::TextAnchor, ::System::Single))((::PBYTE)hIl2Cpp + LPGOAMJMGHO__CTOR_OFFSET))(this, CGECDAGIIHK, BHFGLONHKBF, FCNIIMKNALC, IEPACOCNMGA, BLLEKIHKMNG, ELPLMKNKDGF, DIIOBAOCMEC, FEBIJDMJKMB, GLBKCCEKEKD, GGKFLHCGEMG, LJLJGOOBLED);
	}

	::System::Void JPPEEDMMNAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGOAMJMGHO_JPPEEDMMNAH_OFFSET))(this);
	}

	::System::Single DJEHEKEFKLD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGOAMJMGHO_DJEHEKEFKLD_OFFSET))(this);
	}

	static ::System::Single ONONNHLOILE(::UnityEngine::RectTransform* NPFBKADDCEO, ::UnityEngine::Vector2 FEBIJDMJKMB, ::System::Int32 GLBKCCEKEKD)
	{
		return ((::System::Single(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::System::Int32))((::PBYTE)hIl2Cpp + LPGOAMJMGHO_ONONNHLOILE_OFFSET))(NPFBKADDCEO, FEBIJDMJKMB, GLBKCCEKEKD);
	}

	::System::Void KLIFANGGJND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGOAMJMGHO_KLIFANGGJND_OFFSET))(this);
	}
};
