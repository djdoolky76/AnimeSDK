#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine::UI { class Graphic; }

#define UISTENCILMASK_ADDMASK_OFFSET UNITYSDK_OFFSET(0xC109D80)
#define UISTENCILMASK_CLEARMASK_OFFSET UNITYSDK_OFFSET(0xC10A310)
#define UISTENCILMASK_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0xC10A610)
#define UISTENCILMASK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC10A100)
#define UISTENCILMASK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC109A10)
#define UISTENCILMASK_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xC10AD20)
#define UISTENCILMASK_REFRESHCHILDREN_OFFSET UNITYSDK_OFFSET(0xC10AB40)
#define UISTENCILMASK_REFRESH_OFFSET UNITYSDK_OFFSET(0xC10A820)
#define UISTENCILMASK__CCTOR_OFFSET UNITYSDK_OFFSET(0xC109CA0)
#define UISTENCILMASK__CTOR_OFFSET UNITYSDK_OFFSET(0xC109BE0)
#define UISTENCILMASK___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC10AB30)

inline static constexpr unsigned int UIStencilMask_TypeDefinitionIndex = 11577;

class UIStencilMask : public ::UnityEngine::EventSystems::UIBehaviour
{
public:
	static ::System::Int32* StaticGet_stencil()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMask_TypeDefinitionIndex)->GetStaticField(0x85CC, 1);
	}
	static ::System::Int32* StaticGet_stencilOp()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMask_TypeDefinitionIndex)->GetStaticField(0x85D0, 1);
	}
	static ::System::Int32* StaticGet_stencilWriteMask()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMask_TypeDefinitionIndex)->GetStaticField(0x85D4, 1);
	}
	static ::System::Int32* StaticGet_alphaToCoverage()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMask_TypeDefinitionIndex)->GetStaticField(0x85D8, 1);
	}
	static ::System::Int32* StaticGet_SDFSoftness()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMask_TypeDefinitionIndex)->GetStaticField(0x85DC, 1);
	}
	static ::System::Int32* StaticGet_stencilComp()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMask_TypeDefinitionIndex)->GetStaticField(0x85E0, 1);
	}
	static ::System::Int32* StaticGet_alphaClipThreshold()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMask_TypeDefinitionIndex)->GetStaticField(0x85E4, 1);
	}
	static ::System::Int32* StaticGet_SDFEdge()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMask_TypeDefinitionIndex)->GetStaticField(0x85E8, 1);
	}
	static ::System::Int32* StaticGet_colorMask()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMask_TypeDefinitionIndex)->GetStaticField(0x85EC, 1);
	}
	static ::System::Int32* StaticGet_stencilReadMask()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMask_TypeDefinitionIndex)->GetStaticField(0x85F0, 1);
	}
	static ::System::Int32* StaticGet_useUIAlphaClip()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMask_TypeDefinitionIndex)->GetStaticField(0x85F4, 1);
	}
	::System::Int32 _stencilID; // 0x20
	::System::Single _SDFEdge; // 0x24
	::System::Single _SDFSoftness; // 0x28
	::System::Boolean _showMaskGraphic; // 0x2C
	::System::Boolean _invertChildMask; // 0x2D
	::System::Byte _padding0[0x2];
	::UnityEngine::Material* runtimeMat; // 0x30
	::UnityEngine::UI::Graphic* img; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::UI::Graphic*>* m_maskableTargets; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UISTENCILMASK__CCTOR_OFFSET))();
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASK_ONENABLE_OFFSET))(this);
	}

	::System::Void AddMask()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASK_ADDMASK_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASK_ONDISABLE_OFFSET))(this);
	}

	::System::Void ClearMask()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASK_CLEARMASK_OFFSET))(this);
	}

	::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UISTENCILMASK_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
	}

	::System::Void __iFixBaseProxy_OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASK___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
	}

	::System::Void RefreshChildren()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASK_REFRESHCHILDREN_OFFSET))(this);
	}

	::System::Void Refresh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASK_REFRESH_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASK_ONVALIDATE_OFFSET))(this);
	}
};
