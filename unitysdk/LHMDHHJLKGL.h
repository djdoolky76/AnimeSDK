#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Timeline/KFrameFieldType.h"

namespace MoleMole::Timeline { class IKKFrame; }
namespace System { class String; }
namespace UnityEngine::Timeline { class PropertyCurve; }

#define LHMDHHJLKGL_HBFMBMHLHMH_OFFSET UNITYSDK_OFFSET(0x131BA610)
#define LHMDHHJLKGL__CTOR_OFFSET UNITYSDK_OFFSET(0x131BA600)

inline static constexpr unsigned int LHMDHHJLKGL_TypeDefinitionIndex = 54763;

class LHMDHHJLKGL : public ::System::Object
{
public:
	::UnityEngine::Timeline::PropertyCurve* KGODOGFKCCK; // 0x10
	::UnityEngine::Timeline::KFrameFieldType AHNPOKAPNDB; // 0x18

	::System::Void _ctor(::UnityEngine::Timeline::PropertyCurve* KGODOGFKCCK, ::MoleMole::Timeline::IKKFrame* DNGCOEFIPOF, ::UnityEngine::Timeline::KFrameFieldType INACLAKAIMI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::PropertyCurve*, ::MoleMole::Timeline::IKKFrame*, ::UnityEngine::Timeline::KFrameFieldType))((::PBYTE)hIl2Cpp + LHMDHHJLKGL__CTOR_OFFSET))(this, KGODOGFKCCK, DNGCOEFIPOF, INACLAKAIMI);
	}

	::System::String* HBFMBMHLHMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHMDHHJLKGL_HBFMBMHLHMH_OFFSET))(this);
	}
};
