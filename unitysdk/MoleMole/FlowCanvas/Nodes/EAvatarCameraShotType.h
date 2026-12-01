#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int EAvatarCameraShotType_TypeDefinitionIndex = 61869;

	enum class EAvatarCameraShotType : ::System::Int32
	{
		SURROUND_B = 3,
		NONE = 0,
		Override_None = 99,
		SIMPLE_A = 1,
		NORMAL_C = 2,
	};
}
