#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector2.h"

class DDEHPDNODBH;
class ZzzUiCurveGraphic_CurveSegment;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class RectTransform; }

#define BNMHOFFMMPP_CKCGOIDBCGC_OFFSET UNITYSDK_OFFSET(0x840CA0)
#define BNMHOFFMMPP__CTOR_OFFSET UNITYSDK_OFFSET(0x840C90)

inline static constexpr unsigned int BNMHOFFMMPP_TypeDefinitionIndex = 89499;

struct alignas(8) BNMHOFFMMPP
{
	// static const ::System::Single CHBALCELILN; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::DDEHPDNODBH*>* JJBGGEMGCLF; // 0x10
	::UnityEngine::RectTransform* HPKHLEFEFDB; // 0x18

	::System::Void _ctor(::UnityEngine::RectTransform* CEDHKPOKMKM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + BNMHOFFMMPP__CTOR_OFFSET))(this, CEDHKPOKMKM);
	}

	::ZzzUiCurveGraphic_CurveSegment* CKCGOIDBCGC(::MoleMole::Vector2Int KNIJMGMHKNA, ::MoleMole::Vector2Int GPMPDIGCOMM, ::UnityEngine::Vector2 OBEOOAFENKH, ::UnityEngine::Vector2 HHMGDPLPDOE)
	{
		return ((::ZzzUiCurveGraphic_CurveSegment*(*)(::PVOID, ::MoleMole::Vector2Int, ::MoleMole::Vector2Int, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + BNMHOFFMMPP_CKCGOIDBCGC_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM, OBEOOAFENKH, HHMGDPLPDOE);
	}
};
