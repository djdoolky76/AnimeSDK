#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int ChatSetAvatarVisible_TypeDefinitionIndex = 81758;

	enum class ChatSetAvatarVisible : ::System::Int32
	{
		None = 0,
		Hide = 1,
		Visible = 2,
	};
}
