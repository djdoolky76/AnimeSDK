#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAKADOJGHNL.h"
#include "unitysdk/KPOLKIOJGIJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/EventSystems/RaycastResult.h"
#include "unitysdk/LHCICEHJLKN.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::EventSystems { class EventSystem; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define ECJKMMNJFML_DISPOSE_OFFSET UNITYSDK_OFFSET(0x161E90E0)
#define ECJKMMNJFML_GBMNNKPHKCG_OFFSET UNITYSDK_OFFSET(0x161E9160)
#define ECJKMMNJFML_IPLEBCPFJMD_OFFSET UNITYSDK_OFFSET(0x161E9400)
#define ECJKMMNJFML__CTOR_OFFSET UNITYSDK_OFFSET(0x161E9070)

inline static constexpr unsigned int ECJKMMNJFML_TypeDefinitionIndex = 78726;

class ECJKMMNJFML : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>* IKNKJDIAJFE; // 0x10
	::System::Collections::Generic::IReadOnlyList_1<::KPOLKIOJGIJ>* JHIECGGFNPN; // 0x18
	::UnityEngine::EventSystems::PointerEventData* ABLNHLJMJGO; // 0x20
	::UnityEngine::EventSystems::EventSystem* NPINHEOGLHC; // 0x28

	::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::KPOLKIOJGIJ>* KAIIPLOLBKH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::KPOLKIOJGIJ>*))((::PBYTE)hIl2Cpp + ECJKMMNJFML__CTOR_OFFSET))(this, KAIIPLOLBKH);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJKMMNJFML_DISPOSE_OFFSET))(this);
	}

	static ::System::Boolean GBMNNKPHKCG(::UnityEngine::EventSystems::RaycastResult IPONNFJIBCF, ::System::Collections::Generic::IReadOnlyList_1<::KPOLKIOJGIJ>* GMCICNBNDDE)
	{
		return ((::System::Boolean(*)(::UnityEngine::EventSystems::RaycastResult, ::System::Collections::Generic::IReadOnlyList_1<::KPOLKIOJGIJ>*))((::PBYTE)hIl2Cpp + ECJKMMNJFML_GBMNNKPHKCG_OFFSET))(IPONNFJIBCF, GMCICNBNDDE);
	}

	::LHCICEHJLKN IPLEBCPFJMD(::UnityEngine::Vector2 IPNPMONADKJ, ::AAKADOJGHNL KBOLAOHHOPB, ::System::Collections::Generic::IReadOnlyList_1<::KPOLKIOJGIJ>* GOHLDLOOIKO)
	{
		return ((::LHCICEHJLKN(*)(::PVOID, ::UnityEngine::Vector2, ::AAKADOJGHNL, ::System::Collections::Generic::IReadOnlyList_1<::KPOLKIOJGIJ>*))((::PBYTE)hIl2Cpp + ECJKMMNJFML_IPLEBCPFJMD_OFFSET))(this, IPNPMONADKJ, KBOLAOHHOPB, GOHLDLOOIKO);
	}
};
