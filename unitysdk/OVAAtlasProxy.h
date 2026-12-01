#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }

#define OVAATLASPROXY_DISABLEDEBUGMODE_OFFSET UNITYSDK_OFFSET(0x1ED1D610)
#define OVAATLASPROXY_ENABLEDEBUGMODE_OFFSET UNITYSDK_OFFSET(0x1ED1C8D0)
#define OVAATLASPROXY_ENUMERATEMARKERS_OFFSET UNITYSDK_OFFSET(0x1ED1CB10)
#define OVAATLASPROXY_GENERATE3DMESH_OFFSET UNITYSDK_OFFSET(0x1ED1FDE0)
#define OVAATLASPROXY_GENERATEMESH_OFFSET UNITYSDK_OFFSET(0x1ED1DF40)
#define OVAATLASPROXY_HASPICKERSPHERE_OFFSET UNITYSDK_OFFSET(0x1ED1D930)
#define OVAATLASPROXY_HIDEPICKERSPHERE_OFFSET UNITYSDK_OFFSET(0x1ED1D800)
#define OVAATLASPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1ED201D0)
#define OVAATLASPROXY_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1ED204A0)
#define OVAATLASPROXY_REFRESHPROPERTY_OFFSET UNITYSDK_OFFSET(0x1ED1DBC0)
#define OVAATLASPROXY_SHOWPICKERSPHERE_OFFSET UNITYSDK_OFFSET(0x1ED1D250)
#define OVAATLASPROXY_START_OFFSET UNITYSDK_OFFSET(0x1ED20400)
#define OVAATLASPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0x1ED20450)
#define OVAATLASPROXY__CCTOR_OFFSET UNITYSDK_OFFSET(0x1ED20580)
#define OVAATLASPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x1ED204F0)

inline static constexpr unsigned int OVAAtlasProxy_TypeDefinitionIndex = 27373;

class OVAAtlasProxy : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Int32* StaticGet__BaseColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OVAAtlasProxy_TypeDefinitionIndex)->GetStaticField(0x78B0);
	}
	static ::System::Int32* StaticGet__FrameCount()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OVAAtlasProxy_TypeDefinitionIndex)->GetStaticField(0x78B4);
	}
	static ::System::Int32* StaticGet__MainTex()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OVAAtlasProxy_TypeDefinitionIndex)->GetStaticField(0x78B8);
	}
	static ::System::Int32* StaticGet__TextureSheetPrams()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OVAAtlasProxy_TypeDefinitionIndex)->GetStaticField(0x78BC);
	}
	static ::System::Int32* StaticGet__RTXBrightness()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OVAAtlasProxy_TypeDefinitionIndex)->GetStaticField(0x78C0);
	}
	static ::System::Int32* StaticGet__EmissionColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OVAAtlasProxy_TypeDefinitionIndex)->GetStaticField(0x78C4);
	}
	static ::System::Int32* StaticGet__EmissionOn()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OVAAtlasProxy_TypeDefinitionIndex)->GetStaticField(0x78C8);
	}
	static ::System::Int32* StaticGet__ReadTopToBottom()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OVAAtlasProxy_TypeDefinitionIndex)->GetStaticField(0x78CC);
	}
	static ::System::Int32* StaticGet__EmissionPercent()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OVAAtlasProxy_TypeDefinitionIndex)->GetStaticField(0x78D0);
	}
	static ::System::Int32* StaticGet__EmissionTex()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OVAAtlasProxy_TypeDefinitionIndex)->GetStaticField(0x78D4);
	}
	// static const ::System::String* PreviewRootName; // 0x0
	// static const ::System::Single PickerSize; // 0x0
	::System::Boolean IsEditorMode; // 0x18
	::System::Byte _padding0[0x7];
	::System::Collections::Generic::List_1<::System::Object*>* m_AtlasConfigs; // 0x20
	::UnityEngine::Material* defaultMaterial; // 0x28
	::System::Single m_SpritScale; // 0x30
	::UnityEngine::Color m_EmissionColor; // 0x34
	::UnityEngine::Color m_BaseColor; // 0x44
	::System::Single m_EmissionPercent; // 0x54
	::System::Single m_RTXBrightness; // 0x58
	::System::Byte _padding1[0x4];
	::UnityEngine::MaterialPropertyBlock* m_PropertyBlock; // 0x60
	::UnityEngine::MeshRenderer* m_MeshRenderer; // 0x68
	::Il2CppArray<::UnityEngine::GameObject*>* CG3DMeshes; // 0x70
	::UnityEngine::Vector3 rotation; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OVAATLASPROXY__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OVAATLASPROXY__CCTOR_OFFSET))();
	}

	::System::Void EnableDebugMode()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OVAATLASPROXY_ENABLEDEBUGMODE_OFFSET))(this);
	}

	::System::Void DisableDebugMode()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OVAATLASPROXY_DISABLEDEBUGMODE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* EnumerateMarkers()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Transform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OVAATLASPROXY_ENUMERATEMARKERS_OFFSET))(this);
	}

	::System::Boolean HasPickerSphere()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OVAATLASPROXY_HASPICKERSPHERE_OFFSET))(this);
	}

	::System::Void ShowPickerSphere(::UnityEngine::Transform* node)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OVAATLASPROXY_SHOWPICKERSPHERE_OFFSET))(this, node);
	}

	::System::Void HidePickerSphere(::UnityEngine::Transform* node)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OVAATLASPROXY_HIDEPICKERSPHERE_OFFSET))(this, node);
	}

	::System::Void RefreshProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OVAATLASPROXY_REFRESHPROPERTY_OFFSET))(this);
	}

	::System::Void GenerateMesh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OVAATLASPROXY_GENERATEMESH_OFFSET))(this);
	}

	::System::Void Generate3DMesh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OVAATLASPROXY_GENERATE3DMESH_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OVAATLASPROXY_ONDISABLE_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OVAATLASPROXY_START_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OVAATLASPROXY_UPDATE_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OVAATLASPROXY_ONVALIDATE_OFFSET))(this);
	}
};
