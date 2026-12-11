#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SkyWater/ShallowWaterOcean_UpdateMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class CustomRenderTexture; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshCollider; }
namespace UnityEngine { class Shader; }
namespace miHoYo::HYG { class UGCOceanArtAsset; }

#define SKYWATER_SHALLOWWATEROCEAN_CLEARDRIP_OFFSET UNITYSDK_OFFSET(0xA0855E0)
#define SKYWATER_SHALLOWWATEROCEAN_CLEARINPUT_OFFSET UNITYSDK_OFFSET(0xA085680)
#define SKYWATER_SHALLOWWATEROCEAN_CREATEHEIGHTMAPRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0xA0868D0)
#define SKYWATER_SHALLOWWATEROCEAN_CREATEUPDATERENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0xA086C70)
#define SKYWATER_SHALLOWWATEROCEAN_CREATE_OFFSET UNITYSDK_OFFSET(0xA088130)
#define SKYWATER_SHALLOWWATEROCEAN_DESTROY_OFFSET UNITYSDK_OFFSET(0xA087DC0)
#define SKYWATER_SHALLOWWATEROCEAN_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xA087650)
#define SKYWATER_SHALLOWWATEROCEAN_GETSCALEDVALUE_OFFSET UNITYSDK_OFFSET(0xA088060)
#define SKYWATER_SHALLOWWATEROCEAN_GET_MESHCOLLIDER_OFFSET UNITYSDK_OFFSET(0xA0865C0)
#define SKYWATER_SHALLOWWATEROCEAN_INITIALIZERT_OFFSET UNITYSDK_OFFSET(0xA087460)
#define SKYWATER_SHALLOWWATEROCEAN_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA086100)
#define SKYWATER_SHALLOWWATEROCEAN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA086240)
#define SKYWATER_SHALLOWWATEROCEAN_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA087010)
#define SKYWATER_SHALLOWWATEROCEAN_ONPLATFORMCHANGED_OFFSET UNITYSDK_OFFSET(0xA086690)
#define SKYWATER_SHALLOWWATEROCEAN_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xA087D20)
#define SKYWATER_SHALLOWWATEROCEAN_SETDRIPPOSITION_OFFSET UNITYSDK_OFFSET(0xA087B90)
#define SKYWATER_SHALLOWWATEROCEAN_SETFEETPOSITION_OFFSET UNITYSDK_OFFSET(0xA087A70)
#define SKYWATER_SHALLOWWATEROCEAN_SETINPUTPOSITION_OFFSET UNITYSDK_OFFSET(0xA085FE0)
#define SKYWATER_SHALLOWWATEROCEAN_SETINPUTSIZE_OFFSET UNITYSDK_OFFSET(0xA0851A0)
#define SKYWATER_SHALLOWWATEROCEAN_SETTEXCOORDPOSITION_OFFSET UNITYSDK_OFFSET(0xA087C70)
#define SKYWATER_SHALLOWWATEROCEAN_UPDATEMATERIALVALUES_OFFSET UNITYSDK_OFFSET(0xA085720)
#define SKYWATER_SHALLOWWATEROCEAN_UPDATERENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0xA087980)
#define SKYWATER_SHALLOWWATEROCEAN_UPDATESHALLOWWATERRT_OFFSET UNITYSDK_OFFSET(0xA0852C0)
#define SKYWATER_SHALLOWWATEROCEAN_UPDATE_OFFSET UNITYSDK_OFFSET(0xA087700)
#define SKYWATER_SHALLOWWATEROCEAN__CCTOR_OFFSET UNITYSDK_OFFSET(0xA087E60)
#define SKYWATER_SHALLOWWATEROCEAN__CTOR_OFFSET UNITYSDK_OFFSET(0xA0860B0)

namespace SkyWater
{
	inline static constexpr unsigned int ShallowWaterOcean_TypeDefinitionIndex = 2547;

	class ShallowWaterOcean : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_OffsetID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6E94, 1);
		}
		static ::System::Int32* StaticGet_CanvasSizeID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6E98, 1);
		}
		static ::System::Int32* StaticGet_RTtoUpdateID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6E9C, 1);
		}
		static ::System::Int32* StaticGet_InputXID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EA0, 1);
		}
		static ::System::Int32* StaticGet_HitID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EA4, 1);
		}
		static ::System::Int32* StaticGet_LerpFactorID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EA8, 1);
		}
		static ::System::Int32* StaticGet_DripInputYID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EAC, 1);
		}
		static ::System::Int32* StaticGet_DampeningID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EB0, 1);
		}
		static ::System::Int32* StaticGet_ShallowWaveResolutionID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EB4, 1);
		}
		static ::System::Int32* StaticGet_GotInputID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EB8, 1);
		}
		static ::System::Int32* StaticGet_HitTimeID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EBC, 1);
		}
		static ::System::Int32* StaticGet_SpeedID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EC0, 1);
		}
		static ::System::Int32* StaticGet_RTtoCopyID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EC4, 1);
		}
		static ::System::Int32* StaticGet_InputPushID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EC8, 1);
		}
		static ::System::Int32* StaticGet_DripInputXID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6ECC, 1);
		}
		static ::System::Int32* StaticGet_UseRayCastID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6ED0, 1);
		}
		static ::System::Int32* StaticGet_MinInputSizeID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6ED4, 1);
		}
		static ::System::Int32* StaticGet_InputSizeID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6ED8, 1);
		}
		static ::System::Int32* StaticGet_GotDripID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EDC, 1);
		}
		static ::System::Int32* StaticGet_ShallowWaveBufferID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EE0, 1);
		}
		static ::System::Int32* StaticGet_InitialHeightID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EE4, 1);
		}
		static ::System::Int32* StaticGet_RTtoSampleID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EE8, 1);
		}
		static ::System::Int32* StaticGet_InputYID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EEC, 1);
		}
		static ::System::Int32* StaticGet_DripSizeID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterOcean_TypeDefinitionIndex)->GetStaticField(0x6EF0, 1);
		}
		// static const ::System::String* RelativeFolderPath; // 0x0
		::UnityEngine::Vector3 intiPos; // 0x20
		::UnityEngine::Vector3 offset; // 0x2C
		::UnityEngine::Vector3 offset2; // 0x38
		::UnityEngine::Vector3 previousPos; // 0x44
		::UnityEngine::Vector3 currentPos; // 0x50
		::UnityEngine::Vector3 previousPos2; // 0x5C
		::UnityEngine::Vector3 currentPos2; // 0x68
		::UnityEngine::Vector3 velocity; // 0x74
		::System::Single _baseFPS; // 0x80
		::System::Byte _padding0[0x4];
		::UnityEngine::MeshCollider* _meshCollider; // 0x88
		::System::Single canvasSize; // 0x90
		::System::Single initialHeight; // 0x94
		::System::Single hitTime; // 0x98
		::System::Single decayRate; // 0x9C
		::System::Boolean useRayCast; // 0xA0
		::System::Byte _padding1[0x7];
		::UnityEngine::Shader* _updateShader; // 0xA8
		::UnityEngine::Shader* _heightMapShader; // 0xB0
		::UnityEngine::Shader* _initShader; // 0xB8
		::miHoYo::HYG::UGCOceanArtAsset* oceanArtAsset; // 0xC0
		::UnityEngine::Vector2 _resolution; // 0xC8
		::System::Single _dampening; // 0xD0
		::SkyWater::ShallowWaterOcean_UpdateMode _updateMode; // 0xD4
		::System::Int32 _iterationsPerUpdate; // 0xD8
		::System::Byte _padding2[0x4];
		::UnityEngine::Material* _updateMat; // 0xE0
		::UnityEngine::Material* _heightMapMat; // 0xE8
		::UnityEngine::Material* _initMat; // 0xF0
		::UnityEngine::CustomRenderTexture* _RTtoSample; // 0xF8
		::UnityEngine::CustomRenderTexture* _RTtoUpdate; // 0x100
		::System::Single fixedDeltaTime; // 0x108
		::System::Single accumulatedTime; // 0x10C
		::System::Single _startTime; // 0x110
		::UnityEngine::Vector2 _curInputPosition; // 0x114
		::UnityEngine::Vector3 _playerPosition; // 0x11C
		::System::Single _curInputSize; // 0x128
		::System::Single _minInputSize; // 0x12C
		::System::Boolean _didHit; // 0x130
		::System::Boolean _inputPush; // 0x131
		::System::Byte _padding3[0x2];
		::System::Single _hitTime; // 0x134
		::System::Single speed; // 0x138
		::System::Single _clearHitTime; // 0x13C
		::UnityEngine::Vector2 _curDripPosition; // 0x140
		::System::Single _curDripSize; // 0x148
		::System::Boolean _didDrip; // 0x14C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN__CCTOR_OFFSET))();
		}

		::System::Void SetInputSize(::System::Single A4106FC5B4A6ED13, ::System::Single A7961B2D7E77F1A6, ::System::Boolean E0F9202530529379, ::System::Single AF5089FB462530B1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_SETINPUTSIZE_OFFSET))(this, A4106FC5B4A6ED13, A7961B2D7E77F1A6, E0F9202530529379, AF5089FB462530B1);
		}

		::System::Void UpdateShallowWaterRT()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_UPDATESHALLOWWATERRT_OFFSET))(this);
		}

		::System::Void ClearDrip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_CLEARDRIP_OFFSET))(this);
		}

		::System::Void ClearInput()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_CLEARINPUT_OFFSET))(this);
		}

		::System::Void UpdateMaterialValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_UPDATEMATERIALVALUES_OFFSET))(this);
		}

		::System::Void SetInputPosition(::UnityEngine::Vector3 B4A867066EB09FD4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_SETINPUTPOSITION_OFFSET))(this, B4A867066EB09FD4);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::MeshCollider* get_meshCollider()
		{
			return ((::UnityEngine::MeshCollider*(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_GET_MESHCOLLIDER_OFFSET))(this);
		}

		::System::Void OnPlatformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_ONPLATFORMCHANGED_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_ONENABLE_OFFSET))(this);
		}

		::System::Void InitializeRT()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_INITIALIZERT_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_UPDATE_OFFSET))(this);
		}

		::System::Void SetFeetPosition(::UnityEngine::Vector3 F8043C1C66F58D66, ::System::Boolean BC5D998179F4DC77)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_SETFEETPOSITION_OFFSET))(this, F8043C1C66F58D66, BC5D998179F4DC77);
		}

		::System::Void UpdateRenderTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_UPDATERENDERTEXTURE_OFFSET))(this);
		}

		::System::Void SetDripPosition(::UnityEngine::Vector2 F8043C1C66F58D66, ::System::Single A4106FC5B4A6ED13)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_SETDRIPPOSITION_OFFSET))(this, F8043C1C66F58D66, A4106FC5B4A6ED13);
		}

		::UnityEngine::CustomRenderTexture* CreateHeightMapRenderTexture()
		{
			return ((::UnityEngine::CustomRenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_CREATEHEIGHTMAPRENDERTEXTURE_OFFSET))(this);
		}

		::System::Void SetTexCoordPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_SETTEXCOORDPOSITION_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_ONVALIDATE_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_DESTROY_OFFSET))(this);
		}

		::System::Single GetScaledValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_GETSCALEDVALUE_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_CREATE_OFFSET))(this);
		}

		::UnityEngine::CustomRenderTexture* CreateUpdateRenderTexture()
		{
			return ((::UnityEngine::CustomRenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATEROCEAN_CREATEUPDATERENDERTEXTURE_OFFSET))(this);
		}
	};
}
