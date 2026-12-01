#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GEOMETRYNODE_ENVELOPE_EVAL_OFFSET UNITYSDK_OFFSET(0x1E8503E0)

namespace GeometryNode
{
	inline static constexpr unsigned int Envelope_TypeDefinitionIndex = 100106;

	class Envelope : public ::System::Object
	{
	public:
		static ::System::Single Eval(::System::Single f, ::System::Single attack, ::System::Single hold, ::System::Single release)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ENVELOPE_EVAL_OFFSET))(f, attack, hold, release);
		}
	};
}
