#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAE38A475D65086B.h"
#include "unitysdk/System/Object.h"

class F08FF315EBD6E62D;

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TrainVfxPlayer_1_TypeDefinitionIndex = 10793;

	template <typename T>
	class TrainVfxPlayer_1 : public ::System::Object
	{
	public:
		T _config; // 0x0
		::F08FF315EBD6E62D* _module; // 0x0
		::System::Boolean _activated; // 0x0
		::FAE38A475D65086B _context; // 0x0
	};
}
