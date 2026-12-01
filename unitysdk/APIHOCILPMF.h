#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Cameras { class OverrideConfigSideScrollingCamera; }
namespace MoleMole::Cameras { class SideScrollingCameraRuntimeParam; }
namespace System { class String; }

inline static constexpr unsigned int APIHOCILPMF_TypeDefinitionIndex = 49397;

struct alignas(8) APIHOCILPMF
{
	::System::String* BGMJBPILAPC; // 0x10
	::MoleMole::Cameras::SideScrollingCameraRuntimeParam* OLPLPKJNLCI; // 0x18
	::System::String* ADMBAEBCANA; // 0x20
	::MoleMole::Cameras::OverrideConfigSideScrollingCamera* DNNKJJPCOAB; // 0x28
};
