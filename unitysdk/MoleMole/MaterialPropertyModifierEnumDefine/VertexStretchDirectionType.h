#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::MaterialPropertyModifierEnumDefine
{
	inline static constexpr unsigned int VertexStretchDirectionType_TypeDefinitionIndex = 66029;

	enum class VertexStretchDirectionType : ::System::Byte
	{
		Local = 3,
		Center = 1,
		Point = 2,
		Uniform = 0,
	};
}
