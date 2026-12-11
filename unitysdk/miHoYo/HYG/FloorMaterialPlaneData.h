#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"
#include "unitysdk/miHoYo/HYG/RegionPlaneData.h"
#include "unitysdk/AAC218D3345412C9.h"
#include "unitysdk/F4C2C9D86933776C.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_FLOORMATERIALPLANEDATA_GET_NONSERIALIZABLE_OFFSET UNITYSDK_OFFSET(0xBFEA980)
#define MIHOYO_HYG_FLOORMATERIALPLANEDATA_RAYCAST_OFFSET UNITYSDK_OFFSET(0xBFE9BC0)
#define MIHOYO_HYG_FLOORMATERIALPLANEDATA_SPHEREOVERLAP_OFFSET UNITYSDK_OFFSET(0xBFEA200)
#define MIHOYO_HYG_FLOORMATERIALPLANEDATA_TRYGETPLACEMENTANCHORWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xBFEA990)
#define MIHOYO_HYG_FLOORMATERIALPLANEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0xBFEA940)
#define MIHOYO_HYG_FLOORMATERIALPLANEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBFEA900)
#define MIHOYO_HYG_FLOORMATERIALPLANEDATA___IFIXBASEPROXY_RAYCAST_OFFSET UNITYSDK_OFFSET(0xBFE9B70)
#define MIHOYO_HYG_FLOORMATERIALPLANEDATA___IFIXBASEPROXY_SPHEREOVERLAP_OFFSET UNITYSDK_OFFSET(0xBFEA910)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FloorMaterialPlaneData_TypeDefinitionIndex = 1280;

	class FloorMaterialPlaneData : public ::miHoYo::HYG::RegionPlaneData
	{
	public:
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>** StaticGet_s_RaycastFloorIdBuffer()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>**)Il2CppClass::FromTypeDefinitionIndex(FloorMaterialPlaneData_TypeDefinitionIndex)->GetStaticField(0xE9E8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLOORMATERIALPLANEDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLOORMATERIALPLANEDATA__CCTOR_OFFSET))();
		}

		::System::Boolean __iFixBaseProxy_Raycast(::UnityEngine::Vector3 BB578268137759BE, ::UnityEngine::Vector3 E69A57FE9294A46A, ::System::Single F2529F2A3B190D25, ::AAC218D3345412C9& AB3BFA0B2253C364)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::AAC218D3345412C9&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLOORMATERIALPLANEDATA___IFIXBASEPROXY_RAYCAST_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364);
		}

		::System::Boolean Raycast(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::AAC218D3345412C9& FFA658E6477ECE4C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::AAC218D3345412C9&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLOORMATERIALPLANEDATA_RAYCAST_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, FFA658E6477ECE4C);
		}

		::System::Boolean SphereOverlap(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::F4C2C9D86933776C& EC05283B0823CC6B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::F4C2C9D86933776C&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLOORMATERIALPLANEDATA_SPHEREOVERLAP_OFFSET))(this, FDA3051A4860F5DD, AD4685B9D31C01D3, EC05283B0823CC6B);
		}

		::System::Boolean __iFixBaseProxy_SphereOverlap(::UnityEngine::Vector3 BB578268137759BE, ::System::Single E69A57FE9294A46A, ::F4C2C9D86933776C& F2529F2A3B190D25)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::F4C2C9D86933776C&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLOORMATERIALPLANEDATA___IFIXBASEPROXY_SPHEREOVERLAP_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::System::Boolean get_nonSerializable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLOORMATERIALPLANEDATA_GET_NONSERIALIZABLE_OFFSET))(this);
		}

		::System::Boolean TryGetPlacementAnchorWorldPosition(::UnityEngine::Vector3& AEC8D42E59162A9C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLOORMATERIALPLANEDATA_TRYGETPLACEMENTANCHORWORLDPOSITION_OFFSET))(this, AEC8D42E59162A9C);
		}
	};
}
