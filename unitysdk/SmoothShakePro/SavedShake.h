#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace SmoothShakePro { class ShakeBase; }
namespace System { class String; }

#define SMOOTHSHAKEPRO_SAVEDSHAKE__CTOR_OFFSET UNITYSDK_OFFSET(0xD8CFD40)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SavedShake_TypeDefinitionIndex = 60323;

	class SavedShake : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::SmoothShakePro::ShakeBase* shake; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SAVEDSHAKE__CTOR_OFFSET))(this);
		}
	};
}
