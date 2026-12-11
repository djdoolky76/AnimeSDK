#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Core/ABSSequentiable.h"

namespace DG::Tweening { class TweenCallback; }

#define DG_TWEENING_CORE_SEQUENCECALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0xD9749B0)

namespace DG::Tweening::Core
{
	inline static constexpr unsigned int SequenceCallback_TypeDefinitionIndex = 58471;

	class SequenceCallback : public ::DG::Tweening::Core::ABSSequentiable
	{
	public:
		::System::Void _ctor(::System::Single F0B3D68D85F51222, ::DG::Tweening::TweenCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::DG::Tweening::TweenCallback*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_SEQUENCECALLBACK__CTOR_OFFSET))(this, F0B3D68D85F51222, B3D271288425E9AB);
		}
	};
}
