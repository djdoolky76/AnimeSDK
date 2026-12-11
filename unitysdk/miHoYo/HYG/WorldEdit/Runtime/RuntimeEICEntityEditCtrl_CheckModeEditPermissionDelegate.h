#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/ModeEditPermission.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_CHECKMODEEDITPERMISSIONDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xBC3DE00)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_CHECKMODEEDITPERMISSIONDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xBC3DE90)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_CHECKMODEEDITPERMISSIONDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0xBC3DDB0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_CHECKMODEEDITPERMISSIONDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0xBC3DD40)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditCtrl_CheckModeEditPermissionDelegate_TypeDefinitionIndex = 10340;

	class RuntimeEICEntityEditCtrl_CheckModeEditPermissionDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_CHECKMODEEDITPERMISSIONDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::miHoYo::HYG::WorldEdit::Runtime::ModeEditPermission B77EF9728476584B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::WorldEdit::Runtime::ModeEditPermission))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_CHECKMODEEDITPERMISSIONDELEGATE_INVOKE_OFFSET))(this, F6F32CF7A4B970B5, B77EF9728476584B);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::miHoYo::HYG::WorldEdit::Runtime::ModeEditPermission B77EF9728476584B, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::WorldEdit::Runtime::ModeEditPermission, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_CHECKMODEEDITPERMISSIONDELEGATE_BEGININVOKE_OFFSET))(this, F6F32CF7A4B970B5, B77EF9728476584B, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITCTRL_CHECKMODEEDITPERMISSIONDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
