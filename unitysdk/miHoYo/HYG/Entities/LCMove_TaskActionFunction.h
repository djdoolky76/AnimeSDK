#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/Entities/LCMove_LocomotionTaskParam.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveData.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_ENTITIES_LCMOVE_TASKACTIONFUNCTION_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xB6A8550)
#define MIHOYO_HYG_ENTITIES_LCMOVE_TASKACTIONFUNCTION_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xB6A85E0)
#define MIHOYO_HYG_ENTITIES_LCMOVE_TASKACTIONFUNCTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xB6A8540)
#define MIHOYO_HYG_ENTITIES_LCMOVE_TASKACTIONFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0xB6A84C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCMove_TaskActionFunction_TypeDefinitionIndex = 8352;

	class LCMove_TaskActionFunction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE_TASKACTIONFUNCTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::miHoYo::HYG::Entities::LCMove_LocomotionTaskParam& BDB1B0C2BB1F3569, ::miHoYo::HYG::Entities::NewMoveData& F3D434E24290DE27)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LCMove_LocomotionTaskParam&, ::miHoYo::HYG::Entities::NewMoveData&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE_TASKACTIONFUNCTION_INVOKE_OFFSET))(this, BDB1B0C2BB1F3569, F3D434E24290DE27);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::LCMove_LocomotionTaskParam& BDB1B0C2BB1F3569, ::miHoYo::HYG::Entities::NewMoveData& F3D434E24290DE27, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::LCMove_LocomotionTaskParam&, ::miHoYo::HYG::Entities::NewMoveData&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE_TASKACTIONFUNCTION_BEGININVOKE_OFFSET))(this, BDB1B0C2BB1F3569, F3D434E24290DE27, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::miHoYo::HYG::Entities::LCMove_LocomotionTaskParam& BDB1B0C2BB1F3569, ::miHoYo::HYG::Entities::NewMoveData& F3D434E24290DE27, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LCMove_LocomotionTaskParam&, ::miHoYo::HYG::Entities::NewMoveData&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE_TASKACTIONFUNCTION_ENDINVOKE_OFFSET))(this, BDB1B0C2BB1F3569, F3D434E24290DE27, EA4F97DD668BF1E6);
		}
	};
}
