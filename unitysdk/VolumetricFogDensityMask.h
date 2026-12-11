#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/VolumetricFogDensityMask_BlendMode.h"
#include "unitysdk/VolumetricFogDensityMask_PrimitiveShape.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define VOLUMETRICFOGDENSITYMASK_ABS_OFFSET UNITYSDK_OFFSET(0x14F0A400)
#define VOLUMETRICFOGDENSITYMASK_GETSQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x14F0A470)
#define VOLUMETRICFOGDENSITYMASK_GET_BLENDDISTANCE_OFFSET UNITYSDK_OFFSET(0x14F0A460)
#define VOLUMETRICFOGDENSITYMASK_GET_DENSITYMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x14F0A3F0)
#define VOLUMETRICFOGDENSITYMASK_GET_FOGVOLUMES_OFFSET UNITYSDK_OFFSET(0x14F0A610)
#define VOLUMETRICFOGDENSITYMASK_GET_MODE_OFFSET UNITYSDK_OFFSET(0x14F0A590)
#define VOLUMETRICFOGDENSITYMASK_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0x14F0A600)
#define VOLUMETRICFOGDENSITYMASK_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x14F0A510)
#define VOLUMETRICFOGDENSITYMASK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14F0A5A0)
#define VOLUMETRICFOGDENSITYMASK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14F0A650)
#define VOLUMETRICFOGDENSITYMASK_RESET_OFFSET UNITYSDK_OFFSET(0x14F0A710)
#define VOLUMETRICFOGDENSITYMASK_SORTBYDISTANCE_OFFSET UNITYSDK_OFFSET(0x14F0A7C0)
#define VOLUMETRICFOGDENSITYMASK__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F0A940)
#define VOLUMETRICFOGDENSITYMASK__CTOR_OFFSET UNITYSDK_OFFSET(0x14F0A440)

inline static constexpr unsigned int VolumetricFogDensityMask_TypeDefinitionIndex = 48429;

class VolumetricFogDensityMask : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Collections::Generic::List_1<::VolumetricFogDensityMask*>** StaticGet_fogVolumes()
	{
		return (::System::Collections::Generic::List_1<::VolumetricFogDensityMask*>**)Il2CppClass::FromTypeDefinitionIndex(VolumetricFogDensityMask_TypeDefinitionIndex)->GetStaticField(0x28BB0, 2);
	}
	::VolumetricFogDensityMask_PrimitiveShape shape; // 0x20
	::VolumetricFogDensityMask_BlendMode mode; // 0x24
	::System::Single densityMultiplier; // 0x28
	::System::Single blendDistance; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGDENSITYMASK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VOLUMETRICFOGDENSITYMASK__CCTOR_OFFSET))();
	}

	::System::Single get_DensityMultiplier()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGDENSITYMASK_GET_DENSITYMULTIPLIER_OFFSET))(this);
	}

	::UnityEngine::Vector3 Abs(::UnityEngine::Vector3 EA22924C70403BEB)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VOLUMETRICFOGDENSITYMASK_ABS_OFFSET))(this, EA22924C70403BEB);
	}

	::System::Single get_BlendDistance()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGDENSITYMASK_GET_BLENDDISTANCE_OFFSET))(this);
	}

	::System::Single GetSqrMagnitude(::UnityEngine::Vector3 AC84ACD22D18ED43)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VOLUMETRICFOGDENSITYMASK_GETSQRMAGNITUDE_OFFSET))(this, AC84ACD22D18ED43);
	}

	::UnityEngine::Vector3 get_Size()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGDENSITYMASK_GET_SIZE_OFFSET))(this);
	}

	::VolumetricFogDensityMask_BlendMode get_Mode()
	{
		return ((::VolumetricFogDensityMask_BlendMode(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGDENSITYMASK_GET_MODE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGDENSITYMASK_ONDISABLE_OFFSET))(this);
	}

	::VolumetricFogDensityMask_PrimitiveShape get_Shape()
	{
		return ((::VolumetricFogDensityMask_PrimitiveShape(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGDENSITYMASK_GET_SHAPE_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::VolumetricFogDensityMask*>* get_FogVolumes()
	{
		return ((::System::Collections::Generic::List_1<::VolumetricFogDensityMask*>*(*)())((::PBYTE)hIl2Cpp + VOLUMETRICFOGDENSITYMASK_GET_FOGVOLUMES_OFFSET))();
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGDENSITYMASK_ONENABLE_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGDENSITYMASK_RESET_OFFSET))(this);
	}

	static ::System::Void SortByDistance(::UnityEngine::Vector3 A9CF98C4ADA39894)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VOLUMETRICFOGDENSITYMASK_SORTBYDISTANCE_OFFSET))(A9CF98C4ADA39894);
	}
};
