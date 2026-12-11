#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace DG::Tweening { class EaseFunction; }
namespace UnityEngine { class AnimationCurve; }

#define DG_TWEENING_EASEFACTORY_STOPMOTION_1_OFFSET UNITYSDK_OFFSET(0xD9700D0)
#define DG_TWEENING_EASEFACTORY_STOPMOTION_2_OFFSET UNITYSDK_OFFSET(0xD970190)
#define DG_TWEENING_EASEFACTORY_STOPMOTION_OFFSET UNITYSDK_OFFSET(0xD96FFD0)
#define DG_TWEENING_EASEFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0xD970180)

namespace DG::Tweening
{
	inline static constexpr unsigned int EaseFactory_TypeDefinitionIndex = 58451;

	class EaseFactory : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_EASEFACTORY__CTOR_OFFSET))(this);
		}

		static ::DG::Tweening::EaseFunction* StopMotion(::System::Int32 A03F60964FD4B69D, ::System::Nullable_1<::DG::Tweening::Ease> F70215200B51D233)
		{
			return ((::DG::Tweening::EaseFunction*(*)(::System::Int32, ::System::Nullable_1<::DG::Tweening::Ease>))((::PBYTE)hIl2Cpp + DG_TWEENING_EASEFACTORY_STOPMOTION_OFFSET))(A03F60964FD4B69D, F70215200B51D233);
		}

		static ::DG::Tweening::EaseFunction* StopMotion_1(::System::Int32 A03F60964FD4B69D, ::DG::Tweening::EaseFunction* B31BBA60ABB08266)
		{
			return ((::DG::Tweening::EaseFunction*(*)(::System::Int32, ::DG::Tweening::EaseFunction*))((::PBYTE)hIl2Cpp + DG_TWEENING_EASEFACTORY_STOPMOTION_1_OFFSET))(A03F60964FD4B69D, B31BBA60ABB08266);
		}

		static ::DG::Tweening::EaseFunction* StopMotion_2(::System::Int32 A03F60964FD4B69D, ::UnityEngine::AnimationCurve* E01423031AF44D58)
		{
			return ((::DG::Tweening::EaseFunction*(*)(::System::Int32, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + DG_TWEENING_EASEFACTORY_STOPMOTION_2_OFFSET))(A03F60964FD4B69D, E01423031AF44D58);
		}
	};
}
