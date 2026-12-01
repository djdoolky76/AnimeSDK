#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Font; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class TextMesh; }
namespace UnityEngine { class Texture; }
namespace UnityEngine { class Transform; }

#define NAP3DFONTMODIFIER_APPLYCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x1ED1BDA0)
#define NAP3DFONTMODIFIER_APPLYRISE_OFFSET UNITYSDK_OFFSET(0x1ED1A470)
#define NAP3DFONTMODIFIER_CALCULATERISERANGE_OFFSET UNITYSDK_OFFSET(0x1ED1A7A0)
#define NAP3DFONTMODIFIER_ENSURERESOURCES_OFFSET UNITYSDK_OFFSET(0x1ED1AB60)
#define NAP3DFONTMODIFIER_GETBOUNDSPLANE_OFFSET UNITYSDK_OFFSET(0x1ED1A3E0)
#define NAP3DFONTMODIFIER_GETCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x1ED19BC0)
#define NAP3DFONTMODIFIER_INIT_OFFSET UNITYSDK_OFFSET(0x1ED1AB00)
#define NAP3DFONTMODIFIER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1ED1BF50)
#define NAP3DFONTMODIFIER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1ED18EB0)
#define NAP3DFONTMODIFIER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1ED18CB0)
#define NAP3DFONTMODIFIER_ONFONTTEXTUREREBUILT_OFFSET UNITYSDK_OFFSET(0x1ED199D0)
#define NAP3DFONTMODIFIER_ONLIGHTWEIGHTACTIVE_OFFSET UNITYSDK_OFFSET(0x1ED190D0)
#define NAP3DFONTMODIFIER_ONLIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x1ED19130)
#define NAP3DFONTMODIFIER_ONREALDISABLE_OFFSET UNITYSDK_OFFSET(0x1ED18F70)
#define NAP3DFONTMODIFIER_ONREALENABLE_OFFSET UNITYSDK_OFFSET(0x1ED18D70)
#define NAP3DFONTMODIFIER_REFRESHMATERIAL_OFFSET UNITYSDK_OFFSET(0x1ED19190)
#define NAP3DFONTMODIFIER_SYNCFONTREFERENCE_OFFSET UNITYSDK_OFFSET(0x1ED1B5F0)
#define NAP3DFONTMODIFIER_SYNCMATERIALANDTEXTURE_OFFSET UNITYSDK_OFFSET(0x1ED1B960)
#define NAP3DFONTMODIFIER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1ED1C040)
#define NAP3DFONTMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x1ED1BFA0)

inline static constexpr unsigned int Nap3DFontModifier_TypeDefinitionIndex = 27360;

class Nap3DFontModifier : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Int32* StaticGet_RiseTId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Nap3DFontModifier_TypeDefinitionIndex)->GetStaticField(0x7890);
	}
	static ::System::Int32* StaticGet_RiseRangeId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Nap3DFontModifier_TypeDefinitionIndex)->GetStaticField(0x7894);
	}
	static ::System::Int32* StaticGet_ColorId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Nap3DFontModifier_TypeDefinitionIndex)->GetStaticField(0x7898);
	}
	static ::System::Int32* StaticGet_ClipPlanePositionId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Nap3DFontModifier_TypeDefinitionIndex)->GetStaticField(0x789C);
	}
	static ::System::Int32* StaticGet_UseClipPlaneId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Nap3DFontModifier_TypeDefinitionIndex)->GetStaticField(0x78A0);
	}
	static ::System::Int32* StaticGet_ClipPlaneNormalId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Nap3DFontModifier_TypeDefinitionIndex)->GetStaticField(0x78A4);
	}
	::UnityEngine::Material* newMat; // 0x18
	::UnityEngine::Material* oldMat; // 0x20
	::UnityEngine::Font* ft; // 0x28
	::UnityEngine::Color color; // 0x30
	::System::Boolean useClipPlane; // 0x40
	::System::Byte _padding0[0x7];
	::UnityEngine::Transform* clipPlaneTransform; // 0x48
	::UnityEngine::Vector3 clipPlanePosition; // 0x50
	::UnityEngine::Vector3 clipPlaneNormal; // 0x5C
	::System::Single t; // 0x68
	::System::Boolean m_LastUseClipPlane; // 0x6C
	::System::Byte _padding1[0x3];
	::UnityEngine::Vector3 m_LastClipPlanePosition; // 0x70
	::UnityEngine::Vector3 m_LastClipPlaneNormal; // 0x7C
	::UnityEngine::Texture* m_LastFontTexture; // 0x88
	::UnityEngine::Color m_LastColor; // 0x90
	::System::Boolean m_IsFontShader; // 0xA0
	::System::Byte _padding2[0x3];
	::System::Single m_LastRiseT; // 0xA4
	::System::Boolean m_ParametersDirty; // 0xA8
	::System::Boolean m_MaterialDirty; // 0xA9
	::System::Byte _padding3[0x2];
	::UnityEngine::Matrix4x4 m_LastLocalToWorld; // 0xAC
	::UnityEngine::Bounds m_LastRendererBounds; // 0xEC
	::System::Boolean m_FontTextureRebuiltSubscribed; // 0x104
	::System::Boolean m_HasEnsuredResources; // 0x105
	::System::Byte _padding4[0x2];
	::UnityEngine::Material* m_SourceMaterial; // 0x108
	::UnityEngine::Material* m_CachedMaterial; // 0x110
	::UnityEngine::TextMesh* m_TextMesh; // 0x118
	::UnityEngine::MeshRenderer* m_MeshRenderer; // 0x120

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER__CCTOR_OFFSET))();
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnLightweightActive()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_ONLIGHTWEIGHTACTIVE_OFFSET))(this);
	}

	::System::Void OnLightweightDeactive()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_ONLIGHTWEIGHTDEACTIVE_OFFSET))(this);
	}

	::System::Void OnRealEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_ONREALENABLE_OFFSET))(this);
	}

	::System::Void OnFontTextureRebuilt(::UnityEngine::Font* font)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Font*))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_ONFONTTEXTUREREBUILT_OFFSET))(this, font);
	}

	::System::Void GetClipPlane(::UnityEngine::Vector3& position, ::UnityEngine::Vector3& normal)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_GETCLIPPLANE_OFFSET))(this, position, normal);
	}

	static ::System::Void GetBoundsPlane(::UnityEngine::Bounds bounds, ::UnityEngine::Vector3& position, ::UnityEngine::Vector3& normal)
	{
		return ((::System::Void(*)(::UnityEngine::Bounds, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_GETBOUNDSPLANE_OFFSET))(bounds, position, normal);
	}

	::System::Void ApplyRise(::UnityEngine::Vector3 planePosition, ::UnityEngine::Vector3 normal, ::UnityEngine::Matrix4x4 localToWorld, ::UnityEngine::Bounds bounds)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Matrix4x4, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_APPLYRISE_OFFSET))(this, planePosition, normal, localToWorld, bounds);
	}

	static ::UnityEngine::Vector4 CalculateRiseRange(::UnityEngine::Bounds bounds, ::UnityEngine::Matrix4x4 localToWorld, ::UnityEngine::Vector3 planePosition, ::UnityEngine::Vector3 normal)
	{
		return ((::UnityEngine::Vector4(*)(::UnityEngine::Bounds, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_CALCULATERISERANGE_OFFSET))(bounds, localToWorld, planePosition, normal);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_INIT_OFFSET))(this);
	}

	::System::Boolean EnsureResources()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_ENSURERESOURCES_OFFSET))(this);
	}

	::System::Boolean SyncFontReference()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_SYNCFONTREFERENCE_OFFSET))(this);
	}

	::System::Void SyncMaterialAndTexture(::System::Boolean force)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_SYNCMATERIALANDTEXTURE_OFFSET))(this, force);
	}

	::System::Void ApplyClipPlane(::UnityEngine::Vector3 position, ::UnityEngine::Vector3 normal)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_APPLYCLIPPLANE_OFFSET))(this, position, normal);
	}

	::System::Void OnRealDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_ONREALDISABLE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_LATEUPDATE_OFFSET))(this);
	}

	::System::Void RefreshMaterial(::System::Boolean force)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAP3DFONTMODIFIER_REFRESHMATERIAL_OFFSET))(this, force);
	}
};
