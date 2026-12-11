#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DG_TWEENING_CORE_EASING_BOUNCE_EASEINOUT_OFFSET UNITYSDK_OFFSET(0xD9673B0)
#define DG_TWEENING_CORE_EASING_BOUNCE_EASEIN_OFFSET UNITYSDK_OFFSET(0xD967240)
#define DG_TWEENING_CORE_EASING_BOUNCE_EASEOUT_OFFSET UNITYSDK_OFFSET(0xD967300)

namespace DG::Tweening::Core::Easing
{
	inline static constexpr unsigned int Bounce_TypeDefinitionIndex = 58502;

	class Bounce : public ::System::Object
	{
	public:
		static ::System::Single EaseOut(::System::Single E593720934ACDA9A, ::System::Single AFD5C6E23FE127FA, ::System::Single A7C65CCE1C741B8B, ::System::Single B5EEF67A01CBD70B)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_EASING_BOUNCE_EASEOUT_OFFSET))(E593720934ACDA9A, AFD5C6E23FE127FA, A7C65CCE1C741B8B, B5EEF67A01CBD70B);
		}

		static ::System::Single EaseInOut(::System::Single E593720934ACDA9A, ::System::Single AFD5C6E23FE127FA, ::System::Single A7C65CCE1C741B8B, ::System::Single B5EEF67A01CBD70B)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_EASING_BOUNCE_EASEINOUT_OFFSET))(E593720934ACDA9A, AFD5C6E23FE127FA, A7C65CCE1C741B8B, B5EEF67A01CBD70B);
		}

		static ::System::Single EaseIn(::System::Single E593720934ACDA9A, ::System::Single AFD5C6E23FE127FA, ::System::Single A7C65CCE1C741B8B, ::System::Single B5EEF67A01CBD70B)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_EASING_BOUNCE_EASEIN_OFFSET))(E593720934ACDA9A, AFD5C6E23FE127FA, A7C65CCE1C741B8B, B5EEF67A01CBD70B);
		}
	};
}
