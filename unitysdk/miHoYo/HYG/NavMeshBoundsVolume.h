#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/SphereBound.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_NAVMESHBOUNDSVOLUME_GETCIRCUMSCRIBEDWORLDBOX_OFFSET UNITYSDK_OFFSET(0xB935BB0)
#define MIHOYO_HYG_NAVMESHBOUNDSVOLUME_GETMAXXZSCALE_OFFSET UNITYSDK_OFFSET(0xB936230)
#define MIHOYO_HYG_NAVMESHBOUNDSVOLUME_GETVALIDWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0xB935340)
#define MIHOYO_HYG_NAVMESHBOUNDSVOLUME_GETVALIDWORLDSPHEREBOUNDS_OFFSET UNITYSDK_OFFSET(0xB935ED0)
#define MIHOYO_HYG_NAVMESHBOUNDSVOLUME_GETWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0xB935860)
#define MIHOYO_HYG_NAVMESHBOUNDSVOLUME_HASVALIDBOUNDS_OFFSET UNITYSDK_OFFSET(0xB936330)
#define MIHOYO_HYG_NAVMESHBOUNDSVOLUME__CTOR_OFFSET UNITYSDK_OFFSET(0xB935DE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavMeshBoundsVolume_TypeDefinitionIndex = 9485;

	class NavMeshBoundsVolume : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Bounds>* boundsList; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::SphereBound>* sphereBoundsList; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHBOUNDSVOLUME__CTOR_OFFSET))(this);
		}

		::System::Void GetValidWorldBounds(::System::Collections::Generic::List_1<::UnityEngine::Bounds>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Bounds>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHBOUNDSVOLUME_GETVALIDWORLDBOUNDS_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void GetValidWorldSphereBounds(::System::Collections::Generic::List_1<::System::ValueTuple_3<::UnityEngine::Vector3, ::System::Single, ::System::Single>>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::ValueTuple_3<::UnityEngine::Vector3, ::System::Single, ::System::Single>>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHBOUNDSVOLUME_GETVALIDWORLDSPHEREBOUNDS_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::UnityEngine::Bounds GetWorldBounds(::UnityEngine::Bounds EAD381797FE6FE6D)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHBOUNDSVOLUME_GETWORLDBOUNDS_OFFSET))(this, EAD381797FE6FE6D);
		}

		::System::Boolean HasValidBounds()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHBOUNDSVOLUME_HASVALIDBOUNDS_OFFSET))(this);
		}

		::System::Single GetMaxXZScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHBOUNDSVOLUME_GETMAXXZSCALE_OFFSET))(this);
		}

		::UnityEngine::Bounds GetCircumscribedWorldBox(::miHoYo::HYG::SphereBound F6B9AE4BB8478CD7)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::miHoYo::HYG::SphereBound))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHBOUNDSVOLUME_GETCIRCUMSCRIBEDWORLDBOX_OFFSET))(this, F6B9AE4BB8478CD7);
		}
	};
}
