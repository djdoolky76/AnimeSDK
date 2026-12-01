#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine::UI { class Text; }

#define NGHEILFBPCH_MKKJMAKEELF_IHMKDPJOBOH_OFFSET UNITYSDK_OFFSET(0x132B89C0)
#define NGHEILFBPCH_MKKJMAKEELF_PKEJHKKMFHH_OFFSET UNITYSDK_OFFSET(0x132B8800)
#define NGHEILFBPCH_MKKJMAKEELF__CTOR_OFFSET UNITYSDK_OFFSET(0x132B87F0)

inline static constexpr unsigned int NGHEILFBPCH_MKKJMAKEELF_TypeDefinitionIndex = 47722;

class NGHEILFBPCH_MKKJMAKEELF : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* KGODOGFKCCK; // 0x10
	::UnityEngine::UI::Text* KGCEBLMAJAJ; // 0x18
	::System::Single NBEGCDAHBFN; // 0x20
	::UnityEngine::Color NHILGDEOJDM; // 0x24
	::UnityEngine::Color KDGLIEKCDJB; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MKKJMAKEELF__CTOR_OFFSET))(this);
	}

	::System::Void PKEJHKKMFHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MKKJMAKEELF_PKEJHKKMFHH_OFFSET))(this);
	}

	::System::Void IHMKDPJOBOH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MKKJMAKEELF_IHMKDPJOBOH_OFFSET))(this);
	}
};
