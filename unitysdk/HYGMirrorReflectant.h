#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HYGMirrorProxy;
class HYGMirrorReflectant_A151E1CBEAEEBD95;
class HYGMirrorReflectant_A151E1CBEAEEBD95_E468A7490A77F614;
class HYGMirrorReflectant_EB38197333C410A1;
class HYGMirrorReflectionEffect;
class HYGMirrorReflectionEffect_EC786873859691D4;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define HYGMIRRORREFLECTANT_GENERATEIMPOSTERCLEARMESH_OFFSET UNITYSDK_OFFSET(0xC022EA0)
#define HYGMIRRORREFLECTANT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xC026240)
#define HYGMIRRORREFLECTANT_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xC0258D0)
#define HYGMIRRORREFLECTANT_ONREFLECTANTACTIVATED_OFFSET UNITYSDK_OFFSET(0xC0229A0)
#define HYGMIRRORREFLECTANT_ONREFLECTANTDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xC023220)
#define HYGMIRRORREFLECTANT_PREPAREREFLECTANTDATA_OFFSET UNITYSDK_OFFSET(0xC024D90)
#define HYGMIRRORREFLECTANT_READYFORRENDER_OFFSET UNITYSDK_OFFSET(0xC022630)
#define HYGMIRRORREFLECTANT_RECORDRENDERCOMMANDS_FINISHFORIMPOSTER_OFFSET UNITYSDK_OFFSET(0xC025670)
#define HYGMIRRORREFLECTANT_RECORDRENDERCOMMANDS_PREPAREFORIMPOSTER_OFFSET UNITYSDK_OFFSET(0xC025570)
#define HYGMIRRORREFLECTANT_RECORDRENDERCOMMANDS_TODRAWIMPOSTER_OFFSET UNITYSDK_OFFSET(0xC023D50)
#define HYGMIRRORREFLECTANT_REMOVERENDERCOMMANDS_OFFSET UNITYSDK_OFFSET(0xC0224F0)
#define HYGMIRRORREFLECTANT_SETUPREFLECTANTRENDERERS_OFFSET UNITYSDK_OFFSET(0xC023620)
#define HYGMIRRORREFLECTANT_SHOULDFADEOUT_OFFSET UNITYSDK_OFFSET(0xC022770)
#define HYGMIRRORREFLECTANT_SHOULDUPDATEIMPOSTERTEXTURES_OFFSET UNITYSDK_OFFSET(0xC022900)
#define HYGMIRRORREFLECTANT_START_OFFSET UNITYSDK_OFFSET(0xC0233B0)
#define HYGMIRRORREFLECTANT_SUBMITRENDERCOMMANDS_OFFSET UNITYSDK_OFFSET(0xC024250)
#define HYGMIRRORREFLECTANT_TRYFINDREFLECTIONEFFECT_OFFSET UNITYSDK_OFFSET(0xC024B60)
#define HYGMIRRORREFLECTANT_UPDATE_OFFSET UNITYSDK_OFFSET(0xC024390)
#define HYGMIRRORREFLECTANT__CCTOR_OFFSET UNITYSDK_OFFSET(0xC022D40)
#define HYGMIRRORREFLECTANT__CTOR_OFFSET UNITYSDK_OFFSET(0xC0263D0)
#define HYGMIRRORREFLECTANT__UPDATE_B__25_1_OFFSET UNITYSDK_OFFSET(0xC0257C0)

inline static constexpr unsigned int HYGMirrorReflectant_TypeDefinitionIndex = 11322;

class HYGMirrorReflectant : public ::UnityEngine::MonoBehaviour
{
public:
	static ::UnityEngine::Material** StaticGet_MatClearAtlas()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorReflectant_TypeDefinitionIndex)->GetStaticField(0x9FF0, 2);
	}
	static ::System::Object** StaticGet_AtlasClearMeshes()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorReflectant_TypeDefinitionIndex)->GetStaticField(0x9FF8, 2);
	}
	static ::System::Int32* StaticGet_MaxReflectantCount()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorReflectant_TypeDefinitionIndex)->GetStaticField(0x72CC, 1);
	}
	static ::System::Int32* StaticGet_MaxImposterFaceCount()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HYGMirrorReflectant_TypeDefinitionIndex)->GetStaticField(0x72D0, 1);
	}
	// static const ::System::Int32 MaterialPassID = 0x3; // 0x0
	::HYGMirrorReflectionEffect* reflEffect; // 0x20
	::UnityEngine::Camera* _mainCam; // 0x28
	::System::Int32 ReflectantIndex; // 0x30
	::System::Int32 ImposterRefreshTime; // 0x34
	::System::Int32 FrameCounter; // 0x38
	::System::Byte _padding0[0x4];
	::UnityEngine::Rendering::CommandBuffer* renderImposterCommands; // 0x40
	::System::Collections::Generic::List_1<::HYGMirrorProxy*>* relatedMirrors; // 0x48
	::System::Collections::Generic::List_1<::System::Object*>* RenderInfos; // 0x50
	::HYGMirrorReflectant_EB38197333C410A1* RflcttGeometryInfo; // 0x58
	::HYGMirrorReflectionEffect_EC786873859691D4* ImposterData; // 0x60
	::UnityEngine::Vector3 BoundingBoxScale; // 0x68
	::System::Byte _padding1[0x4];
	::HYGMirrorReflectant_A151E1CBEAEEBD95* ImposterCache; // 0x78
	::UnityEngine::Mesh* ScreenQuad; // 0x80
	::System::Single FadeOutThres; // 0x88

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT__CTOR_OFFSET))(this);
	}

	::System::Void RemoveRenderCommands()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_REMOVERENDERCOMMANDS_OFFSET))(this);
	}

	::System::Boolean ReadyForRender()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_READYFORRENDER_OFFSET))(this);
	}

	::System::Boolean ShouldUpdateImposterTextures()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_SHOULDUPDATEIMPOSTERTEXTURES_OFFSET))(this);
	}

	::System::Boolean OnReflectantActivated()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_ONREFLECTANTACTIVATED_OFFSET))(this);
	}

	::System::Void OnReflectantDeactivated()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_ONREFLECTANTDEACTIVATED_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_START_OFFSET))(this);
	}

	::System::Boolean ShouldFadeOut()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_SHOULDFADEOUT_OFFSET))(this);
	}

	::System::Void RecordRenderCommands_ToDrawImposter(::HYGMirrorReflectionEffect_EC786873859691D4* E448554F703F3781)
	{
		return ((::System::Void(*)(::PVOID, ::HYGMirrorReflectionEffect_EC786873859691D4*))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_RECORDRENDERCOMMANDS_TODRAWIMPOSTER_OFFSET))(this, E448554F703F3781);
	}

	::System::Void SubmitRenderCommands()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_SUBMITRENDERCOMMANDS_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_UPDATE_OFFSET))(this);
	}

	static ::UnityEngine::Mesh* GenerateImposterClearMesh(::System::Int32 A0F51AE1A094095F, ::System::Int32 EB7500EF9ABB9349)
	{
		return ((::UnityEngine::Mesh*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_GENERATEIMPOSTERCLEARMESH_OFFSET))(A0F51AE1A094095F, EB7500EF9ABB9349);
	}

	::System::Int32 _Update_b__25_1(::HYGMirrorReflectant_A151E1CBEAEEBD95_E468A7490A77F614* B226284D94865F11, ::HYGMirrorReflectant_A151E1CBEAEEBD95_E468A7490A77F614* B6921D8B0F62154D)
	{
		return ((::System::Int32(*)(::PVOID, ::HYGMirrorReflectant_A151E1CBEAEEBD95_E468A7490A77F614*, ::HYGMirrorReflectant_A151E1CBEAEEBD95_E468A7490A77F614*))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT__UPDATE_B__25_1_OFFSET))(this, B226284D94865F11, B6921D8B0F62154D);
	}

	::System::Void OnDrawGizmos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_ONDRAWGIZMOS_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_LATEUPDATE_OFFSET))(this);
	}

	::System::Void SetupReflectantRenderers()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_SETUPREFLECTANTRENDERERS_OFFSET))(this);
	}

	::System::Boolean TryFindReflectionEffect()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_TRYFINDREFLECTIONEFFECT_OFFSET))(this);
	}

	::System::Void RecordRenderCommands_FinishForImposter()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_RECORDRENDERCOMMANDS_FINISHFORIMPOSTER_OFFSET))(this);
	}

	::System::Void PrepareReflectantData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_PREPAREREFLECTANTDATA_OFFSET))(this);
	}

	::System::Void RecordRenderCommands_PrepareForImposter()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_RECORDRENDERCOMMANDS_PREPAREFORIMPOSTER_OFFSET))(this);
	}
};
