#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Photo { class AnimationModifyCurveConfig; }
namespace MoleMole::Photo { class PlayableBlendSpace1DConfig; }

inline static constexpr unsigned int GDBMDJAKCIF_1_TypeDefinitionIndex = 41630;

template <typename T>
class GDBMDJAKCIF_1 : public ::System::Object
{
public:
	::MoleMole::Photo::PlayableBlendSpace1DConfig* blendSpace; // 0x0
	::MoleMole::Photo::AnimationModifyCurveConfig* curve; // 0x0
	::System::Single playRate; // 0x0
};
