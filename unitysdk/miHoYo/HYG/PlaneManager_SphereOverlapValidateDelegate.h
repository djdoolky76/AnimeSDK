#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/F4C2C9D86933776C.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define MIHOYO_HYG_PLANEMANAGER_SPHEREOVERLAPVALIDATEDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x9BAE840)
#define MIHOYO_HYG_PLANEMANAGER_SPHEREOVERLAPVALIDATEDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x9BAE8C0)
#define MIHOYO_HYG_PLANEMANAGER_SPHEREOVERLAPVALIDATEDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x9BAE800)
#define MIHOYO_HYG_PLANEMANAGER_SPHEREOVERLAPVALIDATEDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x9BAE6E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneManager_SphereOverlapValidateDelegate_TypeDefinitionIndex = 22360;

	class PlaneManager_SphereOverlapValidateDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER_SPHEREOVERLAPVALIDATEDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777, ::F4C2C9D86933776C EC05283B0823CC6B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*, ::F4C2C9D86933776C))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER_SPHEREOVERLAPVALIDATEDELEGATE_INVOKE_OFFSET))(this, BE3E6A970BCB4777, EC05283B0823CC6B);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::AbstractPlaneData* BE3E6A970BCB4777, ::F4C2C9D86933776C EC05283B0823CC6B, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*, ::F4C2C9D86933776C, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER_SPHEREOVERLAPVALIDATEDELEGATE_BEGININVOKE_OFFSET))(this, BE3E6A970BCB4777, EC05283B0823CC6B, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER_SPHEREOVERLAPVALIDATEDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
