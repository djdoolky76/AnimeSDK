#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/LocalKeyword.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BitonicSorter;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Texture3D; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace miHoYo::HYG::BoidsRender { class BoidsRenderManager_A9CD6CB0B8ED03D4; }

#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_CHECKSETTINGSLEGAL_OFFSET UNITYSDK_OFFSET(0x9C3C220)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_COMPUTEBOIDSDATA_OFFSET UNITYSDK_OFFSET(0x9C39D10)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_COMPUTETRANSPARENTSORTDATA_OFFSET UNITYSDK_OFFSET(0x9C3A410)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_CREATESORTER_OFFSET UNITYSDK_OFFSET(0x9C3BD50)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_DISPOSECOMPUTEBUFFERS_OFFSET UNITYSDK_OFFSET(0x9C391B0)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_DISPOSECOMPUTESHADERS_OFFSET UNITYSDK_OFFSET(0x9C39510)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_DISPOSESORTER_OFFSET UNITYSDK_OFFSET(0x9C39A30)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_DRAWBOIDS_OFFSET UNITYSDK_OFFSET(0x9C3A4F0)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_GET_REALSIZE_OFFSET UNITYSDK_OFFSET(0x9C3AA90)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_INITIALIZESYSTEM_OFFSET UNITYSDK_OFFSET(0x9C3C680)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x9C39AE0)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x9C398D0)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x9C39100)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x9C3BFE0)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9C39060)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_RESETSYSTEMFIRSTFRAME_OFFSET UNITYSDK_OFFSET(0x9C3CA00)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_RESETSYSTEMSECONDFRAME_OFFSET UNITYSDK_OFFSET(0x9C3AAE0)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_RESETSYSTEM_OFFSET UNITYSDK_OFFSET(0x9C3C140)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_SETEXTERNALDATA_OFFSET UNITYSDK_OFFSET(0x9C3DAC0)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_SETINITIALEXTERNALDATA_OFFSET UNITYSDK_OFFSET(0x9C3BE80)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_SETUPCAMERA_OFFSET UNITYSDK_OFFSET(0x9C39C60)
#define MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x9C397C0)

namespace miHoYo::HYG::BoidsRender
{
	inline static constexpr unsigned int BoidsRenderManager_TypeDefinitionIndex = 22529;

	class BoidsRenderManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 BLOCK_SIZE = 0x200; // 0x0
		// static const ::System::Single VISUAL_RANGE; // 0x0
		// static const ::System::Single GRID_SIZE; // 0x0
		// static const ::System::Int32 BYTE_COUNT = 0x14; // 0x0
		// static const ::System::Int32 BYTE_COUNT_EXTERNAL = 0x8; // 0x0
		// static const ::System::Int32 MAX_UNIT_COUNT = 0x40000; // 0x0
		::UnityEngine::Vector3 size; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::CommandBuffer* _computeCommandBuffer; // 0x30
		::System::Int32 _gridDimY; // 0x38
		::System::Int32 _gridDimX; // 0x3C
		::System::Int32 _gridDimZ; // 0x40
		::System::Int32 _gridTotalCells; // 0x44
		::System::Single _gridCellSize; // 0x48
		::System::Int32 _gridThreadBlocks; // 0x4C
		::System::Int32 _boidsThreadBlocks; // 0x50
		::System::UInt32 _generatedBoidsNumber; // 0x54
		::System::Int32 _totalOpaqueCount; // 0x58
		::System::Int32 _opaqueBoidsType; // 0x5C
		::System::Int32 _totalTransparentCount; // 0x60
		::System::Int32 _transparentBoidsType; // 0x64
		::System::Int32 _generatedTransparentCount; // 0x68
		::System::Byte _padding1[0x4];
		::UnityEngine::ComputeShader* boidsComputeShader; // 0x70
		::UnityEngine::ComputeShader* _boidsComputeShaderInstance; // 0x78
		::UnityEngine::ComputeShader* gridsComputeShader; // 0x80
		::UnityEngine::ComputeShader* _gridsComputeShaderInstance; // 0x88
		::UnityEngine::ComputeShader* sortingComputeShader; // 0x90
		::UnityEngine::ComputeShader* _sortingComputeShaderInstance; // 0x98
		::UnityEngine::Texture3D* vectorFieldTexture; // 0xA0
		::UnityEngine::ComputeBuffer* _boidsBufferInitial; // 0xA8
		::UnityEngine::ComputeBuffer* _boidsBuffer; // 0xB0
		::UnityEngine::ComputeBuffer* _boidsBufferOut; // 0xB8
		::UnityEngine::ComputeBuffer* _boidsPosIDBuffer; // 0xC0
		::UnityEngine::ComputeBuffer* _gridOffsetBufferIn; // 0xC8
		::UnityEngine::ComputeBuffer* _gridOffsetBuffer; // 0xD0
		::UnityEngine::ComputeBuffer* _gridSumsBuffer; // 0xD8
		::UnityEngine::ComputeBuffer* _gridSumsBuffer2; // 0xE0
		::UnityEngine::ComputeBuffer* _initBufferIndirectArgs; // 0xE8
		::UnityEngine::ComputeBuffer* _generatedBoidsCountBuffer; // 0xF0
		::UnityEngine::ComputeBuffer* _idLookUpBuffer; // 0xF8
		::UnityEngine::ComputeBuffer* _transparentDepthBuffer; // 0x100
		::UnityEngine::ComputeBuffer* _transparentInfoBuffer; // 0x108
		::UnityEngine::ComputeBuffer* _transparentSortedIndexBuffer; // 0x110
		::UnityEngine::ComputeBuffer* _externalDataBuffer; // 0x118
		::BitonicSorter* _sorter; // 0x120
		::UnityEngine::Camera* _renderCamera; // 0x128
		::Il2CppArray<::System::Single>* _tempArray; // 0x130
		::Il2CppArray<::System::UInt32>* _generatedCountArray; // 0x138
		::Il2CppArray<::System::Boolean>* _isTransparentMaterial; // 0x140
		::System::Boolean _hasTransparent; // 0x148
		::System::Boolean _hasExternal; // 0x149
		::System::Boolean _isRunning; // 0x14A
		::System::Byte _padding2[0x5];
		::Il2CppArray<::System::Object*>* boidsRenderElements; // 0x150
		::miHoYo::HYG::BoidsRender::BoidsRenderManager_A9CD6CB0B8ED03D4* _kernels; // 0x158
		::System::Collections::Generic::List_1<::UnityEngine::MaterialPropertyBlock*>* _props; // 0x160
		::UnityEngine::MaterialPropertyBlock* _transparentProp; // 0x168
		::UnityEngine::Rendering::LocalKeyword _hasTransparentKeyword; // 0x170
		::UnityEngine::Rendering::LocalKeyword _hasExternalKeyword; // 0x188

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_ONDESTROY_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void DisposeComputeShaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_DISPOSECOMPUTESHADERS_OFFSET))(this);
		}

		::System::Void DrawBoids()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_DRAWBOIDS_OFFSET))(this);
		}

		::System::Void ResetSystemSecondFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_RESETSYSTEMSECONDFRAME_OFFSET))(this);
		}

		::System::Void DisposeComputeBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_DISPOSECOMPUTEBUFFERS_OFFSET))(this);
		}

		::System::Void CreateSorter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_CREATESORTER_OFFSET))(this);
		}

		::System::Void SetInitialExternalData(::System::Collections::Generic::List_1<::System::Object*>* F78A3F0268021A68)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_SETINITIALEXTERNALDATA_OFFSET))(this, F78A3F0268021A68);
		}

		::UnityEngine::Vector3 get_RealSize()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_GET_REALSIZE_OFFSET))(this);
		}

		::System::Void ComputeBoidsData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_COMPUTEBOIDSDATA_OFFSET))(this);
		}

		::System::Void ComputeTransparentSortData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_COMPUTETRANSPARENTSORTDATA_OFFSET))(this);
		}

		::System::Void SetUpCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_SETUPCAMERA_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Void ResetSystem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_RESETSYSTEM_OFFSET))(this);
		}

		::System::Void ResetSystemFirstFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_RESETSYSTEMFIRSTFRAME_OFFSET))(this);
		}

		::System::Void InitializeSystem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_INITIALIZESYSTEM_OFFSET))(this);
		}

		::System::Void SetExternalData(::System::Collections::Generic::List_1<::System::Object*>* F78A3F0268021A68)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_SETEXTERNALDATA_OFFSET))(this, F78A3F0268021A68);
		}

		::System::Void DisposeSorter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_DISPOSESORTER_OFFSET))(this);
		}

		::System::Boolean CheckSettingsLegal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSRENDERMANAGER_CHECKSETTINGSLEGAL_OFFSET))(this);
		}
	};
}
