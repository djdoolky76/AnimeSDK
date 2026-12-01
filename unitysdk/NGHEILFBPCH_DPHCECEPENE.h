#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine::UI { class Image; }

#define NGHEILFBPCH_DPHCECEPENE_IHMKDPJOBOH_OFFSET UNITYSDK_OFFSET(0x1207ABD0)
#define NGHEILFBPCH_DPHCECEPENE_PKEJHKKMFHH_OFFSET UNITYSDK_OFFSET(0x1207AA10)
#define NGHEILFBPCH_DPHCECEPENE__CTOR_OFFSET UNITYSDK_OFFSET(0x1207AA00)

inline static constexpr unsigned int NGHEILFBPCH_DPHCECEPENE_TypeDefinitionIndex = 47721;

class NGHEILFBPCH_DPHCECEPENE : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* KGODOGFKCCK; // 0x10
	::UnityEngine::UI::Image* JBLAPHMPMBK; // 0x18
	::UnityEngine::Color NHILGDEOJDM; // 0x20
	::UnityEngine::Color KDGLIEKCDJB; // 0x30
	::System::Single NBEGCDAHBFN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_DPHCECEPENE__CTOR_OFFSET))(this);
	}

	::System::Void PKEJHKKMFHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_DPHCECEPENE_PKEJHKKMFHH_OFFSET))(this);
	}

	::System::Void IHMKDPJOBOH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_DPHCECEPENE_IHMKDPJOBOH_OFFSET))(this);
	}
};
