#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::UI { class Graphic; }

#define UISTENCILMASKED_APPLYSTENCIL_OFFSET UNITYSDK_OFFSET(0xAB1BCB0)
#define UISTENCILMASKED_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0xAB1C710)
#define UISTENCILMASKED_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xAB1BDF0)
#define UISTENCILMASKED_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAB1BFE0)
#define UISTENCILMASKED_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xAB1C4F0)
#define UISTENCILMASKED_REFRESHIMG_OFFSET UNITYSDK_OFFSET(0xAB1C3B0)
#define UISTENCILMASKED_REFRESH_OFFSET UNITYSDK_OFFSET(0xAB1C150)
#define UISTENCILMASKED__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB1C630)
#define UISTENCILMASKED__CTOR_OFFSET UNITYSDK_OFFSET(0xAB1C390)
#define UISTENCILMASKED___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xAB1C700)

inline static constexpr unsigned int UIStencilMasked_TypeDefinitionIndex = 4129;

class UIStencilMasked : public ::UnityEngine::EventSystems::UIBehaviour
{
public:
	static ::System::Int32* StaticGet_stencil()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMasked_TypeDefinitionIndex)->GetStaticField(0x7960, 1);
	}
	static ::System::Int32* StaticGet_stencilOp()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMasked_TypeDefinitionIndex)->GetStaticField(0x7964, 1);
	}
	static ::System::Int32* StaticGet_SDFSoftness()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMasked_TypeDefinitionIndex)->GetStaticField(0x7968, 1);
	}
	static ::System::Int32* StaticGet_colorMask()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMasked_TypeDefinitionIndex)->GetStaticField(0x796C, 1);
	}
	static ::System::Int32* StaticGet_useUIAlphaClip()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMasked_TypeDefinitionIndex)->GetStaticField(0x7970, 1);
	}
	static ::System::Int32* StaticGet_stencilComp()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMasked_TypeDefinitionIndex)->GetStaticField(0x7974, 1);
	}
	static ::System::Int32* StaticGet_stencilReadMask()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMasked_TypeDefinitionIndex)->GetStaticField(0x7978, 1);
	}
	static ::System::Int32* StaticGet_stencilWriteMask()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMasked_TypeDefinitionIndex)->GetStaticField(0x797C, 1);
	}
	static ::System::Int32* StaticGet_SDFEdge()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMasked_TypeDefinitionIndex)->GetStaticField(0x7980, 1);
	}
	static ::System::Int32* StaticGet_alphaClipThreshold()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIStencilMasked_TypeDefinitionIndex)->GetStaticField(0x7984, 1);
	}
	::UnityEngine::Material* runtimeMat; // 0x20
	::System::Int32 _stencilID; // 0x28
	::System::Boolean _invertMask; // 0x2C
	::System::Byte _padding0[0x3];
	::UnityEngine::UI::Graphic* img; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASKED__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UISTENCILMASKED__CCTOR_OFFSET))();
	}

	::System::Void ApplyStencil()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASKED_APPLYSTENCIL_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASKED_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASKED_ONENABLE_OFFSET))(this);
	}

	::System::Void Refresh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASKED_REFRESH_OFFSET))(this);
	}

	::System::Void RefreshImg()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASKED_REFRESHIMG_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASKED_ONVALIDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISTENCILMASKED___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
	}

	::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UISTENCILMASKED_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
	}
};
