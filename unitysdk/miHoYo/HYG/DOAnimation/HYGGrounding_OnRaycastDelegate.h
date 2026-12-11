#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/QueryTriggerInteraction.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ONRAYCASTDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x88AF5C0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ONRAYCASTDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x88AF6C0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ONRAYCASTDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x88AF540)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ONRAYCASTDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x88AF4D0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HYGGrounding_OnRaycastDelegate_TypeDefinitionIndex = 19533;

	class HYGGrounding_OnRaycastDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ONRAYCASTDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ONRAYCASTDELEGATE_INVOKE_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ONRAYCASTDELEGATE_BEGININVOKE_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280, B207DE340E6708BE, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RaycastHit&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ONRAYCASTDELEGATE_ENDINVOKE_OFFSET))(this, F3BC171832EC0CB5, EA4F97DD668BF1E6);
		}
	};
}
