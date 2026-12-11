#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SurfelGILight_A8CEC22F7073B2BA;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Light; }

#define SURFELGILIGHT_CHECKFORLIGHT_OFFSET UNITYSDK_OFFSET(0x14D41240)
#define SURFELGILIGHT_GETAREASIZE_OFFSET UNITYSDK_OFFSET(0x14D42450)
#define SURFELGILIGHT_GETSQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x14D41450)
#define SURFELGILIGHT_GET_LIGHTANGLEDATA_OFFSET UNITYSDK_OFFSET(0x14D23570)
#define SURFELGILIGHT_GET_LIGHTCOLOR_OFFSET UNITYSDK_OFFSET(0x14D23400)
#define SURFELGILIGHT_GET_LIGHTDIRECTION_OFFSET UNITYSDK_OFFSET(0x14D23500)
#define SURFELGILIGHT_GET_LIGHTINTENSITY_OFFSET UNITYSDK_OFFSET(0x14D23360)
#define SURFELGILIGHT_GET_LIGHTPOSITION_OFFSET UNITYSDK_OFFSET(0x14D23250)
#define SURFELGILIGHT_GET_LIGHTRANGE_OFFSET UNITYSDK_OFFSET(0x14D41290)
#define SURFELGILIGHT_GET_LIGHTS_OFFSET UNITYSDK_OFFSET(0x14D42460)
#define SURFELGILIGHT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14D42180)
#define SURFELGILIGHT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14D414F0)
#define SURFELGILIGHT_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x14D41680)
#define SURFELGILIGHT_RESET_OFFSET UNITYSDK_OFFSET(0x14D42020)
#define SURFELGILIGHT_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x14D42220)
#define SURFELGILIGHT_SETINHERITANCE_OFFSET UNITYSDK_OFFSET(0x14D421E0)
#define SURFELGILIGHT_SORTBYDISTANCE_OFFSET UNITYSDK_OFFSET(0x14D230E0)
#define SURFELGILIGHT_UPDATE_OFFSET UNITYSDK_OFFSET(0x14D418E0)
#define SURFELGILIGHT__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D41F70)
#define SURFELGILIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0x14D421F0)

inline static constexpr unsigned int SurfelGILight_TypeDefinitionIndex = 47321;

class SurfelGILight : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Collections::Generic::List_1<::SurfelGILight*>** StaticGet__Lights()
	{
		return (::System::Collections::Generic::List_1<::SurfelGILight*>**)Il2CppClass::FromTypeDefinitionIndex(SurfelGILight_TypeDefinitionIndex)->GetStaticField(0x28960, 2);
	}
	static ::System::Int32* StaticGet_MAX_LIGHT_COUNT()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGILight_TypeDefinitionIndex)->GetStaticField(0xAE14, 1);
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
	::SurfelGILight_A8CEC22F7073B2BA* lightAngleData; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SURFELGILIGHT__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGILIGHT__CTOR_OFFSET))(this);
	}

	::System::Void CheckForLight()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGILIGHT_CHECKFORLIGHT_OFFSET))(this);
	}

	::System::Single get_LightRange()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGILIGHT_GET_LIGHTRANGE_OFFSET))(this);
	}

	::SurfelGILight_A8CEC22F7073B2BA* get_LightAngleData()
	{
		return ((::SurfelGILight_A8CEC22F7073B2BA*(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGILIGHT_GET_LIGHTANGLEDATA_OFFSET))(this);
	}

	::System::Single GetSqrMagnitude(::UnityEngine::Vector3 AC84ACD22D18ED43)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SURFELGILIGHT_GETSQRMAGNITUDE_OFFSET))(this, AC84ACD22D18ED43);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGILIGHT_ONENABLE_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGILIGHT_ONVALIDATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGILIGHT_UPDATE_OFFSET))(this);
	}

	static ::System::Void SortByDistance(::UnityEngine::Vector3 A9CF98C4ADA39894)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SURFELGILIGHT_SORTBYDISTANCE_OFFSET))(A9CF98C4ADA39894);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGILIGHT_RESET_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGILIGHT_ONDISABLE_OFFSET))(this);
	}

	::System::Void SetInheritance(::System::Boolean E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SURFELGILIGHT_SETINHERITANCE_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::UnityEngine::Vector4 get_LightDirection()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGILIGHT_GET_LIGHTDIRECTION_OFFSET))(this);
	}

	::UnityEngine::Vector4 get_LightPosition()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGILIGHT_GET_LIGHTPOSITION_OFFSET))(this);
	}

	::System::Void SetDirty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGILIGHT_SETDIRTY_OFFSET))(this);
	}

	::System::Single get_LightIntensity()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGILIGHT_GET_LIGHTINTENSITY_OFFSET))(this);
	}

	::UnityEngine::Vector4 GetAreaSize()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGILIGHT_GETAREASIZE_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::SurfelGILight*>* get_Lights()
	{
		return ((::System::Collections::Generic::List_1<::SurfelGILight*>*(*)())((::PBYTE)hIl2Cpp + SURFELGILIGHT_GET_LIGHTS_OFFSET))();
	}

	::UnityEngine::Vector4 get_LightColor()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGILIGHT_GET_LIGHTCOLOR_OFFSET))(this);
	}
};
