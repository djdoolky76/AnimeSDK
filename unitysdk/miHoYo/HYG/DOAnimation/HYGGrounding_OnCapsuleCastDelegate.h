#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/QueryTriggerInteraction.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ONCAPSULECASTDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x88AF810)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ONCAPSULECASTDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x88AF950)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ONCAPSULECASTDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x88AF760)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ONCAPSULECASTDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x88AF6F0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HYGGrounding_OnCapsuleCastDelegate_TypeDefinitionIndex = 19534;

	class HYGGrounding_OnCapsuleCastDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ONCAPSULECASTDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::UnityEngine::Vector3 BD9A056EB1558CB0, ::UnityEngine::Vector3 E4D70AB4AC3E401A, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ONCAPSULECASTDELEGATE_INVOKE_OFFSET))(this, BD9A056EB1558CB0, E4D70AB4AC3E401A, AD4685B9D31C01D3, EB43923D60F530A4, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Vector3 BD9A056EB1558CB0, ::UnityEngine::Vector3 E4D70AB4AC3E401A, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ONCAPSULECASTDELEGATE_BEGININVOKE_OFFSET))(this, BD9A056EB1558CB0, E4D70AB4AC3E401A, AD4685B9D31C01D3, EB43923D60F530A4, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280, B207DE340E6708BE, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RaycastHit&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ONCAPSULECASTDELEGATE_ENDINVOKE_OFFSET))(this, F3BC171832EC0CB5, EA4F97DD668BF1E6);
		}
	};
}
