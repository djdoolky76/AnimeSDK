#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class AnimatorBlendGroup; }

#define MOLEMOLE_ANIMATORBLENDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E12A20)

namespace MoleMole
{
	inline static constexpr unsigned int AnimatorBlendData_TypeDefinitionIndex = 48617;

	class AnimatorBlendData : public ::System::Object
	{
	public:
		::MoleMole::AnimatorBlendGroup* Group1; // 0x10
		::MoleMole::AnimatorBlendGroup* Group2; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATORBLENDDATA__CTOR_OFFSET))(this);
		}
	};
}
