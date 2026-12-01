#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Timeline/KFrameFieldType.h"

namespace MoleMole::Timeline { class VolumeKFrame; }
namespace System { class String; }
namespace UnityEngine::Timeline { class PropertyCurve; }

#define PKLMOMMBIGG_HBFMBMHLHMH_OFFSET UNITYSDK_OFFSET(0x1E172CD0)
#define PKLMOMMBIGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1E172CC0)

inline static constexpr unsigned int PKLMOMMBIGG_TypeDefinitionIndex = 70978;

class PKLMOMMBIGG : public ::System::Object
{
public:
	::UnityEngine::Timeline::PropertyCurve* KGODOGFKCCK; // 0x10
	::UnityEngine::Timeline::KFrameFieldType AHNPOKAPNDB; // 0x18

	::System::Void _ctor(::UnityEngine::Timeline::PropertyCurve* KGODOGFKCCK, ::MoleMole::Timeline::VolumeKFrame* FBBGIHMOJGP, ::UnityEngine::Timeline::KFrameFieldType INACLAKAIMI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::PropertyCurve*, ::MoleMole::Timeline::VolumeKFrame*, ::UnityEngine::Timeline::KFrameFieldType))((::PBYTE)hIl2Cpp + PKLMOMMBIGG__CTOR_OFFSET))(this, KGODOGFKCCK, FBBGIHMOJGP, INACLAKAIMI);
	}

	::System::String* HBFMBMHLHMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLMOMMBIGG_HBFMBMHLHMH_OFFSET))(this);
	}
};
