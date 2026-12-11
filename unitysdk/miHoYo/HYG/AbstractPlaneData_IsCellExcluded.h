#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_ABSTRACTPLANEDATA_ISCELLEXCLUDED_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xB956760)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_ISCELLEXCLUDED_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xB9567C0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_ISCELLEXCLUDED_INVOKE_OFFSET UNITYSDK_OFFSET(0xB956750)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_ISCELLEXCLUDED__CTOR_OFFSET UNITYSDK_OFFSET(0xB9566E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AbstractPlaneData_IsCellExcluded_TypeDefinitionIndex = 9524;

	class AbstractPlaneData_IsCellExcluded : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_ISCELLEXCLUDED__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::UnityEngine::Vector2Int A1B7FB4337C73E07)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_ISCELLEXCLUDED_INVOKE_OFFSET))(this, A1B7FB4337C73E07);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Vector2Int A1B7FB4337C73E07, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Vector2Int, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_ISCELLEXCLUDED_BEGININVOKE_OFFSET))(this, A1B7FB4337C73E07, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_ISCELLEXCLUDED_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
