#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Vector3.h"

class VolumetricFogLight_BE3AD44380FBD735;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Light; }

#define VOLUMETRICFOGLIGHT_CHECKFORLIGHT_OFFSET UNITYSDK_OFFSET(0x14EBCDD0)
#define VOLUMETRICFOGLIGHT_GETAREASIZE_OFFSET UNITYSDK_OFFSET(0x14EBCE20)
#define VOLUMETRICFOGLIGHT_GETSQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x14EBBCA0)
#define VOLUMETRICFOGLIGHT_GET_LIGHTANGLEDATA_OFFSET UNITYSDK_OFFSET(0x14EBC280)
#define VOLUMETRICFOGLIGHT_GET_LIGHTCOLOR_OFFSET UNITYSDK_OFFSET(0x14EBCB20)
#define VOLUMETRICFOGLIGHT_GET_LIGHTDIRECTION_OFFSET UNITYSDK_OFFSET(0x14EBBA80)
#define VOLUMETRICFOGLIGHT_GET_LIGHTINTENSITY_OFFSET UNITYSDK_OFFSET(0x14EBBAF0)
#define VOLUMETRICFOGLIGHT_GET_LIGHTPOSITION_OFFSET UNITYSDK_OFFSET(0x14EBBB90)
#define VOLUMETRICFOGLIGHT_GET_LIGHTRANGE_OFFSET UNITYSDK_OFFSET(0x14EBBE30)
#define VOLUMETRICFOGLIGHT_GET_LIGHTS_OFFSET UNITYSDK_OFFSET(0x14EBBDF0)
#define VOLUMETRICFOGLIGHT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14EBB9F0)
#define VOLUMETRICFOGLIGHT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14EBCC20)
#define VOLUMETRICFOGLIGHT_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x14EBC7A0)
#define VOLUMETRICFOGLIGHT_RESET_OFFSET UNITYSDK_OFFSET(0x14EBBD40)
#define VOLUMETRICFOGLIGHT_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x14EBCE30)
#define VOLUMETRICFOGLIGHT_SETINHERITANCE_OFFSET UNITYSDK_OFFSET(0x14EBBED0)
#define VOLUMETRICFOGLIGHT_SORTBYDISTANCE_OFFSET UNITYSDK_OFFSET(0x14EBD060)
#define VOLUMETRICFOGLIGHT_UPDATE_OFFSET UNITYSDK_OFFSET(0x14EBBEE0)
#define VOLUMETRICFOGLIGHT__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EBCD20)
#define VOLUMETRICFOGLIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0x14EBBA50)

inline static constexpr unsigned int VolumetricFogLight_TypeDefinitionIndex = 48258;

class VolumetricFogLight : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Collections::Generic::List_1<::VolumetricFogLight*>** StaticGet__Lights()
	{
		return (::System::Collections::Generic::List_1<::VolumetricFogLight*>**)Il2CppClass::FromTypeDefinitionIndex(VolumetricFogLight_TypeDefinitionIndex)->GetStaticField(0x28BB8, 2);
	}
	::System::Boolean inheritDataFromLightComponent; // 0x20
	::System::Byte _padding0[0x7];
	::UnityEngine::Light* lightComponent; // 0x28
	::UnityEngine::Vector4 areaSizeCached; // 0x30
	::UnityEngine::Color lightColor; // 0x40
	::System::Single bias; // 0x50
	::System::Single lightRange; // 0x54
	::System::Single lightIntensity; // 0x58
	::System::Byte _padding1[0x4];
	::VolumetricFogLight_BE3AD44380FBD735* lightAngleData; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT__CCTOR_OFFSET))();
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_ONDISABLE_OFFSET))(this);
	}

	::UnityEngine::Vector4 get_LightDirection()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_GET_LIGHTDIRECTION_OFFSET))(this);
	}

	::System::Single get_LightIntensity()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_GET_LIGHTINTENSITY_OFFSET))(this);
	}

	::UnityEngine::Vector4 get_LightPosition()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_GET_LIGHTPOSITION_OFFSET))(this);
	}

	::System::Single GetSqrMagnitude(::UnityEngine::Vector3 AC84ACD22D18ED43)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_GETSQRMAGNITUDE_OFFSET))(this, AC84ACD22D18ED43);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_RESET_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::VolumetricFogLight*>* get_Lights()
	{
		return ((::System::Collections::Generic::List_1<::VolumetricFogLight*>*(*)())((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_GET_LIGHTS_OFFSET))();
	}

	::System::Single get_LightRange()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_GET_LIGHTRANGE_OFFSET))(this);
	}

	::System::Void SetInheritance(::System::Boolean E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_SETINHERITANCE_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_UPDATE_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_ONVALIDATE_OFFSET))(this);
	}

	::UnityEngine::Vector4 get_LightColor()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_GET_LIGHTCOLOR_OFFSET))(this);
	}

	::VolumetricFogLight_BE3AD44380FBD735* get_LightAngleData()
	{
		return ((::VolumetricFogLight_BE3AD44380FBD735*(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_GET_LIGHTANGLEDATA_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_ONENABLE_OFFSET))(this);
	}

	::System::Void CheckForLight()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_CHECKFORLIGHT_OFFSET))(this);
	}

	::UnityEngine::Vector4 GetAreaSize()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_GETAREASIZE_OFFSET))(this);
	}

	::System::Void SetDirty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_SETDIRTY_OFFSET))(this);
	}

	static ::System::Void SortByDistance(::UnityEngine::Vector3 A9CF98C4ADA39894)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VOLUMETRICFOGLIGHT_SORTBYDISTANCE_OFFSET))(A9CF98C4ADA39894);
	}
};
