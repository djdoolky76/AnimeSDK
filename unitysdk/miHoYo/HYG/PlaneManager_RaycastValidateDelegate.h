#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/AAC218D3345412C9.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define MIHOYO_HYG_PLANEMANAGER_RAYCASTVALIDATEDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x9BAE630)
#define MIHOYO_HYG_PLANEMANAGER_RAYCASTVALIDATEDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x9BAE6B0)
#define MIHOYO_HYG_PLANEMANAGER_RAYCASTVALIDATEDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x9BAE5E0)
#define MIHOYO_HYG_PLANEMANAGER_RAYCASTVALIDATEDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x9BAE4C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneManager_RaycastValidateDelegate_TypeDefinitionIndex = 22359;

	class PlaneManager_RaycastValidateDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER_RAYCASTVALIDATEDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777, ::AAC218D3345412C9 FFA658E6477ECE4C)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*, ::AAC218D3345412C9))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER_RAYCASTVALIDATEDELEGATE_INVOKE_OFFSET))(this, BE3E6A970BCB4777, FFA658E6477ECE4C);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777, ::AAC218D3345412C9 FFA658E6477ECE4C, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*, ::AAC218D3345412C9, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER_RAYCASTVALIDATEDELEGATE_BEGININVOKE_OFFSET))(this, BE3E6A970BCB4777, FFA658E6477ECE4C, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER_RAYCASTVALIDATEDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
