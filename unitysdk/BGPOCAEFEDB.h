#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

class BDPGEGCJCOM;
class PHFCKKCCFCJ;
namespace MoleMole { class UIGeneralTipsWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class RectTransform; }

#define BGPOCAEFEDB_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x177975B0)
#define BGPOCAEFEDB_FNBJHMNMKBE_OFFSET UNITYSDK_OFFSET(0x17796FF0)
#define BGPOCAEFEDB_NNHDLJEGJMP_OFFSET UNITYSDK_OFFSET(0x17797710)
#define BGPOCAEFEDB__CTOR_OFFSET UNITYSDK_OFFSET(0x17796F10)

inline static constexpr unsigned int BGPOCAEFEDB_TypeDefinitionIndex = 71231;

class BGPOCAEFEDB : public ::System::Object
{
public:
	::BDPGEGCJCOM* MPKJBBCJOJI; // 0x10
	::System::Collections::Generic::List_1<::PHFCKKCCFCJ*>* IJJMMIPDFJP; // 0x18
	::UnityEngine::AnimationCurve* PPHNKJPBEOA; // 0x20
	::Foundation::Coroutine::CoroutineHandle MLDBMJJNHDP; // 0x28

	::System::Void _ctor(::UnityEngine::RectTransform* BFFBGAGACJL, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + BGPOCAEFEDB__CTOR_OFFSET))(this, BFFBGAGACJL, KGODOGFKCCK);
	}

	::System::Void FNBJHMNMKBE(::MoleMole::UIGeneralTipsWidgetController* LOKEFDDEANN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralTipsWidgetController*))((::PBYTE)hIl2Cpp + BGPOCAEFEDB_FNBJHMNMKBE_OFFSET))(this, LOKEFDDEANN);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPOCAEFEDB_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void NNHDLJEGJMP(::MoleMole::UIGeneralTipsWidgetController* LOKEFDDEANN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralTipsWidgetController*))((::PBYTE)hIl2Cpp + BGPOCAEFEDB_NNHDLJEGJMP_OFFSET))(this, LOKEFDDEANN);
	}
};
