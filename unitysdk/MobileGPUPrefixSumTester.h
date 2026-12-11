#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/CameraEvent.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define MOBILEGPUPREFIXSUMTESTER_AWAKE_OFFSET UNITYSDK_OFFSET(0xC2ED280)
#define MOBILEGPUPREFIXSUMTESTER_GETFULLSCREENMESHWITHRAYS_OFFSET UNITYSDK_OFFSET(0xC2EBF50)
#define MOBILEGPUPREFIXSUMTESTER_GET_COMPACTIONCOMMANDS_OFFSET UNITYSDK_OFFSET(0xC2E7C30)
#define MOBILEGPUPREFIXSUMTESTER_GET_MESHSCATTEREDLINES_OFFSET UNITYSDK_OFFSET(0xC2EAF30)
#define MOBILEGPUPREFIXSUMTESTER_GET_RENDERCAMERA_OFFSET UNITYSDK_OFFSET(0xC2EA9A0)
#define MOBILEGPUPREFIXSUMTESTER_GET_SCANMATERIAL_OFFSET UNITYSDK_OFFSET(0xC2E83E0)
#define MOBILEGPUPREFIXSUMTESTER_GET_SIMPLEFULLSCREENMESH_OFFSET UNITYSDK_OFFSET(0xC2E7CA0)
#define MOBILEGPUPREFIXSUMTESTER_INIT_OFFSET UNITYSDK_OFFSET(0xC2EB9E0)
#define MOBILEGPUPREFIXSUMTESTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC2EAAE0)
#define MOBILEGPUPREFIXSUMTESTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC2EA7B0)
#define MOBILEGPUPREFIXSUMTESTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC2EB850)
#define MOBILEGPUPREFIXSUMTESTER_RECORDBINDINGCOMMANDS_BLOCKWISESCAN_OFFSET UNITYSDK_OFFSET(0xC2E8AC0)
#define MOBILEGPUPREFIXSUMTESTER_RECORDBINDINGCOMMANDS_FINALSCATTER_OFFSET UNITYSDK_OFFSET(0xC2E9D80)
#define MOBILEGPUPREFIXSUMTESTER_RECORDRENDERCOMMANDS_FILLBLOCKWISESCANVALUES_OFFSET UNITYSDK_OFFSET(0xC2E7730)
#define MOBILEGPUPREFIXSUMTESTER_RECORDRENDERCOMMANDS_FILLSCANBLOCKSUMVALS_OFFSET UNITYSDK_OFFSET(0xC2E9750)
#define MOBILEGPUPREFIXSUMTESTER_RECORDRENDERCOMMANDS_FINALSCATTERING_OFFSET UNITYSDK_OFFSET(0xC2EA2B0)
#define MOBILEGPUPREFIXSUMTESTER_RECORDRENDERCOMMANDS_GATHERBLOCKS_OFFSET UNITYSDK_OFFSET(0xC2E9240)
#define MOBILEGPUPREFIXSUMTESTER_RECORDRENDERCOMMANDS_INCLUSIVESCANBLOCKWISE_OFFSET UNITYSDK_OFFSET(0xC2E8C30)
#define MOBILEGPUPREFIXSUMTESTER_REMOVERENDERCOMMANDS_OFFSET UNITYSDK_OFFSET(0xC2E88D0)
#define MOBILEGPUPREFIXSUMTESTER_SUBMITRENDERCOMMANDS_OFFSET UNITYSDK_OFFSET(0xC2EA630)
#define MOBILEGPUPREFIXSUMTESTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xC2E84C0)
#define MOBILEGPUPREFIXSUMTESTER__CCTOR_OFFSET UNITYSDK_OFFSET(0xC2ED030)
#define MOBILEGPUPREFIXSUMTESTER__CTOR_OFFSET UNITYSDK_OFFSET(0xC2ED260)

inline static constexpr unsigned int MobileGPUPrefixSumTester_TypeDefinitionIndex = 12233;

class MobileGPUPrefixSumTester : public ::UnityEngine::MonoBehaviour
{
public:
	static ::UnityEngine::Mesh** StaticGet_m_LinesMesh()
	{
		return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0xF0B0, 2);
	}
	static ::UnityEngine::Mesh** StaticGet_m_GPGPUFullScreenMesh()
	{
		return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0xF0B8, 2);
	}
	static ::UnityEngine::Mesh** StaticGet_m_SimpleFullScreenMesh()
	{
		return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0xF0C0, 2);
	}
	static ::UnityEngine::Vector4* StaticGet_s_BlockSumScanTextureRes_Vec4Float()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x87C8, 1);
	}
	static ::System::Int32* StaticGet_s_NumBlockSumScanIters()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x87D8, 1);
	}
	static ::System::Int32* StaticGet_s_NumElemsPerBlock()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x87DC, 1);
	}
	static ::System::Int32* StaticGet_s_prop_ScanBlockSize()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x87E0, 1);
	}
	static ::System::Int32* StaticGet_s_HalfLogSizeScanBlock()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x87E4, 1);
	}
	static ::System::Int32* StaticGet_s_prop_GatheredBlocksRT()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x87E8, 1);
	}
	static ::System::Int32* StaticGet_s_prop_ScanCurrStep()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x87EC, 1);
	}
	static ::UnityEngine::Vector2Int* StaticGet_s_ScanTextureRes()
	{
		return (::UnityEngine::Vector2Int*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x87F0, 1);
	}
	static ::System::Int32* StaticGet_s_prop_BlockSumsRT()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x87F8, 1);
	}
	static ::System::Int32* StaticGet_s_prop_BlockSumTextureRes()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x87FC, 1);
	}
	static ::UnityEngine::Vector4* StaticGet_s_ScanTextureRes_Vec4Float()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x8800, 1);
	}
	static ::System::Int32* StaticGet_s_prop_ScanValueRT()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x8810, 1);
	}
	static ::System::Int32* StaticGet_s_prop_ScanInputRT()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x8814, 1);
	}
	static ::UnityEngine::Rendering::CameraEvent* StaticGet_s_CompactionDispatchEvent()
	{
		return (::UnityEngine::Rendering::CameraEvent*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x8818, 1);
	}
	static ::System::Int32* StaticGet_s_prop_ScanTextureRes()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x881C, 1);
	}
	static ::System::Int32* StaticGet_s_prop_ScanBlockCount()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x8820, 1);
	}
	static ::System::Int32* StaticGet_s_HalfLogCountScanBlock()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x8824, 1);
	}
	static ::System::Int32* StaticGet_s_prop_BlockOffsetRT()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x8828, 1);
	}
	static ::System::Int32* StaticGet_s_prop_ScanSampleOffset()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x882C, 1);
	}
	static ::System::Int32* StaticGet_s_NumScanIters()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x8830, 1);
	}
	static ::System::Int32* StaticGet_s_NumScannedBlocks()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MobileGPUPrefixSumTester_TypeDefinitionIndex)->GetStaticField(0x8834, 1);
	}
	// static const ::System::Int32 k_LogSamplesPerScanIter = 0x3; // 0x0
	::UnityEngine::RenderTexture* RT_ScanValues; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::RenderTexture*>* RTPingPong_BlockWiseScanVals; // 0x28
	::UnityEngine::RenderTexture* RT_BlockSums; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::RenderTexture*>* RTPingPong_BlockSumScanVals; // 0x38
	::UnityEngine::RenderTexture* RT_DebugTex; // 0x40
	::UnityEngine::Camera* m_RenderCamera; // 0x48
	::UnityEngine::Material* m_ScanMaterial_; // 0x50
	::UnityEngine::Rendering::CommandBuffer* ScanCmdBuffer; // 0x58

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER__CTOR_OFFSET))(this);
	}

	::System::Void RecordRenderCommands_FillBlockwiseScanValues()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_RECORDRENDERCOMMANDS_FILLBLOCKWISESCANVALUES_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_UPDATE_OFFSET))(this);
	}

	::System::Void RecordRenderCommands_FillScanBlockSumVals()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_RECORDRENDERCOMMANDS_FILLSCANBLOCKSUMVALS_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_ONDESTROY_OFFSET))(this);
	}

	::System::Void RecordBindingCommands_BlockwiseScan(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Vector4 EB6FA3D2542985ED, ::System::Int32 F36659768ACE1D15, ::System::Int32 BB6F419422A52BEB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector4, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_RECORDBINDINGCOMMANDS_BLOCKWISESCAN_OFFSET))(this, BA7C6ED53DB25D8F, EB6FA3D2542985ED, F36659768ACE1D15, BB6F419422A52BEB);
	}

	static ::UnityEngine::Mesh* get_meshScatteredLines()
	{
		return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_GET_MESHSCATTEREDLINES_OFFSET))();
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_ONENABLE_OFFSET))(this);
	}

	::System::Void RecordRenderCommands_InclusiveScanBlockwise(::System::Collections::Generic::List_1<::UnityEngine::RenderTexture*>* F83768332D37B6EE, ::System::Int32 BAA7BA9CFFFC57D5)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::RenderTexture*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_RECORDRENDERCOMMANDS_INCLUSIVESCANBLOCKWISE_OFFSET))(this, F83768332D37B6EE, BAA7BA9CFFFC57D5);
	}

	::UnityEngine::Camera* get_renderCamera()
	{
		return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_GET_RENDERCAMERA_OFFSET))(this);
	}

	::System::Void RecordRenderCommands_GatherBlocks()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_RECORDRENDERCOMMANDS_GATHERBLOCKS_OFFSET))(this);
	}

	static ::UnityEngine::Mesh* GetFullScreenMeshWithRays(::UnityEngine::Camera* F5E5245F24835D14)
	{
		return ((::UnityEngine::Mesh*(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_GETFULLSCREENMESHWITHRAYS_OFFSET))(F5E5245F24835D14);
	}

	::System::Void RemoveRenderCommands()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_REMOVERENDERCOMMANDS_OFFSET))(this);
	}

	::System::Void RecordBindingCommands_FinalScatter()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_RECORDBINDINGCOMMANDS_FINALSCATTER_OFFSET))(this);
	}

	::UnityEngine::Material* get_scanMaterial()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_GET_SCANMATERIAL_OFFSET))(this);
	}

	::System::Void SubmitRenderCommands()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_SUBMITRENDERCOMMANDS_OFFSET))(this);
	}

	::UnityEngine::Rendering::CommandBuffer* get_compactionCommands()
	{
		return ((::UnityEngine::Rendering::CommandBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_GET_COMPACTIONCOMMANDS_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_AWAKE_OFFSET))(this);
	}

	static ::UnityEngine::Mesh* get_simpleFullScreenMesh()
	{
		return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_GET_SIMPLEFULLSCREENMESH_OFFSET))();
	}

	::System::Void RecordRenderCommands_FinalScattering()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_RECORDRENDERCOMMANDS_FINALSCATTERING_OFFSET))(this);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBILEGPUPREFIXSUMTESTER_INIT_OFFSET))(this);
	}
};
