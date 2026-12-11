#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnLogickFactory/UnityFbxExporterBinding_ETextureUse.h"
#include "unitysdk/UnLogickFactory/UnityFbxExporterBinding_TextureChannels.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/BoneWeight.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnLogickFactory { class FbxExportCollection; }
namespace UnLogickFactory { class FbxExportSettings; }
namespace UnLogickFactory { class UnityFbxExporterBinding_BoolInt; }
namespace UnLogickFactory { class UnityFbxExporterBinding_BoolIntPtr6DoubleIntPtr; }
namespace UnLogickFactory { class UnityFbxExporterBinding_BoolStringInt; }
namespace UnLogickFactory { class UnityFbxExporterBinding_IntIntPtr; }
namespace UnLogickFactory { class UnityFbxExporterBinding_IntPtrIntPtr3Double3x3; }
namespace UnLogickFactory { class UnityFbxExporterBinding_IntPtrIntPtr; }
namespace UnLogickFactory { class UnityFbxExporterBinding_IntPtrIntPtrDoubleArrayInt; }
namespace UnLogickFactory { class UnityFbxExporterBinding_IntPtrIntPtrInt; }
namespace UnLogickFactory { class UnityFbxExporterBinding_IntPtrIntPtrString; }
namespace UnLogickFactory { class UnityFbxExporterBinding_IntPtrString; }
namespace UnLogickFactory { class UnityFbxExporterBinding_IntPtrStringDouble3; }
namespace UnLogickFactory { class UnityFbxExporterBinding_IntPtrStringIntPtr; }
namespace UnLogickFactory { class UnityFbxExporterBinding_IntPtrStringIntPtrDouble; }
namespace UnLogickFactory { class UnityFbxExporterBinding_IntPtrStringIntPtrDoubleDoubleDouble; }
namespace UnLogickFactory { class UnityFbxExporterBinding_IntPtrStringIntPtrETypeDoubleDoubleDoubleDoubleBoolBool; }
namespace UnLogickFactory { class UnityFbxExporterBinding_IntPtrStringStringETextureUseEAlphaSource; }
namespace UnLogickFactory { class UnityFbxExporterBinding_IntPtrVoid; }
namespace UnLogickFactory { class UnityFbxExporterBinding_IntVoid; }
namespace UnLogickFactory { class UnityFbxExporterBinding_StringIntPtr; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntLogCallback; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtr; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrDouble3; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrDouble3x3; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrDoubleArray; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrDoubleArrayInt; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrDoubleArrayIntString; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrIntDouble; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrIntIntArrayInt; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrIntPtr; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrIntPtrDouble16; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrIntPtrTextureChannels; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrStringBool; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrStringDouble2; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrStringDouble3; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrStringDouble4; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrStringDouble; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrStringLong; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrStringMatrix; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidIntPtrStringString; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidLogCallback; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidStringIntPtrArrayDoubleArrayInt; }
namespace UnLogickFactory { class UnityFbxExporterBinding_VoidVoid; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Terrain; }
namespace UnityEngine { class TerrainData; }
namespace UnityEngine { class Transform; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_ADDBONEWEIGHTS_OFFSET UNITYSDK_OFFSET(0xA56C4A0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_ADDBONEWEIGHT_OFFSET UNITYSDK_OFFSET(0xA568730)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_ADDCOLORTOARRAY_OFFSET UNITYSDK_OFFSET(0xA5685A0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_ADDPOINT3TOARRAY_OFFSET UNITYSDK_OFFSET(0xA56AB50)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_ADDTEXTURETOMATERIAL_OFFSET UNITYSDK_OFFSET(0xA56AFE0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_ADDVECTOR2TOARRAY_OFFSET UNITYSDK_OFFSET(0xA568350)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_ADDVECTOR3TOARRAY_OFFSET UNITYSDK_OFFSET(0xA565780)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_CAMERASETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xA56C890)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_CLOSE_OFFSET UNITYSDK_OFFSET(0xA567420)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_COPYCOLORSTODOUBLES_OFFSET UNITYSDK_OFFSET(0xA56B8A0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_COPYPOINTSTODOUBLES_OFFSET UNITYSDK_OFFSET(0xA56C5F0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_COPYVECTORSTODOUBLES_1_OFFSET UNITYSDK_OFFSET(0xA56BA00)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_COPYVECTORSTODOUBLES_OFFSET UNITYSDK_OFFSET(0xA5681F0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_FLIPTRIANGLES_OFFSET UNITYSDK_OFFSET(0xA568470)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_GETDLLPATH_OFFSET UNITYSDK_OFFSET(0xA5658D0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INIT_OFFSET UNITYSDK_OFFSET(0xA56BB60)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_LOADLIBRARY_OFFSET UNITYSDK_OFFSET(0xA56ACB0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_NODESETTERRAINTRANSFORM_OFFSET UNITYSDK_OFFSET(0xA56B390)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_NODESETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xA5662A0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_PROCESSMESH_1_OFFSET UNITYSDK_OFFSET(0xA56AEA0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_PROCESSMESH_2_OFFSET UNITYSDK_OFFSET(0xA568BC0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_PROCESSMESH_3_OFFSET UNITYSDK_OFFSET(0xA56C750)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_PROCESSMESH_OFFSET UNITYSDK_OFFSET(0xA568A40)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_PROCESSTERRAIN_OFFSET UNITYSDK_OFFSET(0xA567500)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_RECURSIVEADDTRANSFORMS_OFFSET UNITYSDK_OFFSET(0xA566810)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_SCANHIERARCHY_OFFSET UNITYSDK_OFFSET(0xA565C80)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING__CCTOR_OFFSET UNITYSDK_OFFSET(0xA5674B0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_TypeDefinitionIndex = 25346;

	class UnityFbxExporterBinding : public ::System::Object
	{
	public:
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtr** StaticGet_MeshStoreBindPose()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtr**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6F28, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidVoid** StaticGet_Create()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidVoid**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6F30, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_StringIntPtr** StaticGet_NodeGetName()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_StringIntPtr**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6F38, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrDoubleArrayInt** StaticGet_MeshSetNormals()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrDoubleArrayInt**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6F40, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidStringIntPtrArrayDoubleArrayInt** StaticGet_MeshSetBindPose()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidStringIntPtrArrayDoubleArrayInt**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6F48, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtr** StaticGet_UpdateTransformation()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtr**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6F50, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtr** StaticGet_AddBlendShape()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtr**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6F58, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrVoid** StaticGet_NodeListCreate()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrVoid**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6F60, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidLogCallback** StaticGet_LogFbxFormats()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidLogCallback**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6F68, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtr** StaticGet_MakeNodeSkeleton()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtr**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6F70, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringString** StaticGet_SetStringProperty()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringString**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6F78, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrIntIntArrayInt** StaticGet_MeshAddTriangles()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrIntIntArrayInt**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6F80, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrIntPtrDouble16** StaticGet_AddBoneToPose()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrIntPtrDouble16**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6F88, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrIntDouble** StaticGet_ClusterAddWeight()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrIntDouble**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6F90, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtr** StaticGet_MeshGetNode()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtr**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6F98, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_StringIntPtr** StaticGet_PoseGetClassId()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_StringIntPtr**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6FA0, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrStringIntPtr** StaticGet_AddBlendChannel()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrStringIntPtr**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6FA8, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringDouble** StaticGet_SetDoubleProperty()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringDouble**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6FB0, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntVoid** StaticGet_FormatsCount()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntVoid**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6FB8, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrStringStringETextureUseEAlphaSource** StaticGet_CreateTexture()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrStringStringETextureUseEAlphaSource**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6FC0, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrDouble3** StaticGet_NodeSetPreRotation()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrDouble3**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6FC8, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrStringIntPtr** StaticGet_MeshCreate()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrStringIntPtr**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6FD0, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrDoubleArray** StaticGet_ClusterSetLinkMatrix()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrDoubleArray**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6FD8, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrStringIntPtrDoubleDoubleDouble** StaticGet_CameraCreate()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrStringIntPtrDoubleDoubleDouble**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6FE0, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringDouble2** StaticGet_SetDouble2Property()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringDouble2**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6FE8, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrDoubleArrayInt** StaticGet_MeshSetColors()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrDoubleArrayInt**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6FF0, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringDouble3** StaticGet_SetDouble3Property()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringDouble3**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6FF8, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtrInt** StaticGet_NodeListGetAt()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtrInt**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7000, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrStringDouble3** StaticGet_CreatePhongMaterial()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrStringDouble3**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7008, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringBool** StaticGet_SetBoolProperty()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringBool**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7010, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrVoid** StaticGet_CreateBindPose()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrVoid**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7018, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrVoid** StaticGet_FbxStatusCreate()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrVoid**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7020, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidVoid** StaticGet_Destroy()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidVoid**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7028, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_BoolIntPtr6DoubleIntPtr** StaticGet_IsValidBindPoseVerbose()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_BoolIntPtr6DoubleIntPtr**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7030, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrDouble3x3** StaticGet_NodeSetLocal()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrDouble3x3**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7038, 2);
		}
		static ::UnityEngine::SkinnedMeshRenderer** StaticGet_blendSmr()
		{
			return (::UnityEngine::SkinnedMeshRenderer**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7040, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtrString** StaticGet_CreateNode()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtrString**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7048, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrStringIntPtrETypeDoubleDoubleDoubleDoubleBoolBool** StaticGet_LightCreate()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrStringIntPtrETypeDoubleDoubleDoubleDoubleBoolBool**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7050, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrString** StaticGet_SkeletonCreateRoot()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrString**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7058, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtr3Double3x3** StaticGet_SkinAddCluster()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtr3Double3x3**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7060, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntLogCallback** StaticGet_GetFormat()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntLogCallback**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7068, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtr** StaticGet_ClusterCreate()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtr**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7070, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtrString** StaticGet_SkeletonCreateLimb()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtrString**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7078, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtrDoubleArrayInt** StaticGet_MeshSetVertices()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtrDoubleArrayInt**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7080, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_BoolStringInt** StaticGet_Save()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_BoolStringInt**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7088, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrIntPtr** StaticGet_MeshAddMaterial()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrIntPtr**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7090, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrDoubleArrayIntString** StaticGet_MeshSetUV()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrDoubleArrayIntString**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x7098, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtr** StaticGet_MeshCreateSkin()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrIntPtr**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x70A0, 2);
		}
		static ::UnityEngine::Mesh** StaticGet_blendMesh()
		{
			return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x70A8, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntPtrStringIntPtrDouble** StaticGet_AddBlendFrame()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntPtrStringIntPtrDouble**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x70B0, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringMatrix** StaticGet_SetMatrixProperty()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringMatrix**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x70B8, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_StringIntPtr** StaticGet_NodeGetClassId()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_StringIntPtr**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x70C0, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrIntPtrTextureChannels** StaticGet_MaterialSetTexture()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrIntPtrTextureChannels**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x70C8, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_BoolInt** StaticGet_IsFormatFbx()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_BoolInt**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x70D0, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_IntIntPtr** StaticGet_NodeListSize()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_IntIntPtr**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x70D8, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringDouble4** StaticGet_SetDouble4Property()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringDouble4**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x70E0, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringLong** StaticGet_SetLongProperty()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringLong**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x70E8, 2);
		}
		static ::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringDouble4** StaticGet_SetColorProperty()
		{
			return (::UnLogickFactory::UnityFbxExporterBinding_VoidIntPtrStringDouble4**)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x70F0, 2);
		}
		static ::System::IntPtr* StaticGet_exportSceneDll()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x5FE8, 1);
		}
		static ::UnityEngine::Vector3* StaticGet_rotAdjust()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x5FF0, 1);
		}
		static ::UnityEngine::Vector3* StaticGet_scaleAdjust()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x5FFC, 1);
		}
		static ::UnityEngine::Vector3* StaticGet_posOffset()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6008, 1);
		}
		static ::UnityEngine::Vector3* StaticGet_posAdjust()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(UnityFbxExporterBinding_TypeDefinitionIndex)->GetStaticField(0x6014, 1);
		}
		// static const ::System::String* dllFilenameBase; // 0x0
		// static const ::System::String* dllVersion; // 0x0
		// static const ::System::String* dllExtension; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING__CCTOR_OFFSET))();
		}

		static ::System::Void AddVector3ToArray(::Il2CppArray<::System::Double>* E08769A1E749B7F6, ::UnityEngine::Vector3& E4FABDE113F0F712, ::System::Int32& A49D34EC4D431153)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Double>*, ::UnityEngine::Vector3&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_ADDVECTOR3TOARRAY_OFFSET))(E08769A1E749B7F6, E4FABDE113F0F712, A49D34EC4D431153);
		}

		static ::System::String* GetDLLPath(::System::Int32 E0F57E2804CF0521)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_GETDLLPATH_OFFSET))(E0F57E2804CF0521);
		}

		static ::UnLogickFactory::FbxExportCollection* ScanHierarchy(::UnityEngine::Transform* F4646B3A6AC9D670, ::System::Boolean B75D2DB55FB49099, ::UnLogickFactory::FbxExportSettings* A2EE92131F221271)
		{
			return ((::UnLogickFactory::FbxExportCollection*(*)(::UnityEngine::Transform*, ::System::Boolean, ::UnLogickFactory::FbxExportSettings*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_SCANHIERARCHY_OFFSET))(F4646B3A6AC9D670, B75D2DB55FB49099, A2EE92131F221271);
		}

		static ::System::Void Close()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_CLOSE_OFFSET))();
		}

		static ::System::IntPtr ProcessTerrain(::UnityEngine::Terrain* EF1D7ED760D3BD7A, ::UnityEngine::TerrainData* FE0D45C366ECC323, ::System::Int32 BCC115AC73FB61BD, ::System::IntPtr B689296A1EA608B3, ::System::IntPtr& B81365029BF3C26C, ::Il2CppArray<::System::IntPtr>*& F61D92BEEA4C79BC)
		{
			return ((::System::IntPtr(*)(::UnityEngine::Terrain*, ::UnityEngine::TerrainData*, ::System::Int32, ::System::IntPtr, ::System::IntPtr&, ::Il2CppArray<::System::IntPtr>*&))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_PROCESSTERRAIN_OFFSET))(EF1D7ED760D3BD7A, FE0D45C366ECC323, BCC115AC73FB61BD, B689296A1EA608B3, B81365029BF3C26C, F61D92BEEA4C79BC);
		}

		static ::System::Void CopyVectorsToDoubles(::Il2CppArray<::System::Double>* BBF0633549F8E249, ::Il2CppArray<::UnityEngine::Vector2>* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Double>*, ::Il2CppArray<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_COPYVECTORSTODOUBLES_OFFSET))(BBF0633549F8E249, FF234AD3F764F6AB);
		}

		static ::System::Void NodeSetTransform(::System::IntPtr B689296A1EA608B3, ::UnityEngine::Transform* FC109E6EB61D841E, ::System::Boolean AB6874A620ECDF63)
		{
			return ((::System::Void(*)(::System::IntPtr, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_NODESETTRANSFORM_OFFSET))(B689296A1EA608B3, FC109E6EB61D841E, AB6874A620ECDF63);
		}

		static ::System::Void FlipTriangles(::Il2CppArray<::System::Int32>* EB7197E6451646B7)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_FLIPTRIANGLES_OFFSET))(EB7197E6451646B7);
		}

		static ::System::Void AddColorToArray(::Il2CppArray<::System::Double>* E08769A1E749B7F6, ::UnityEngine::Color& E82EDB15B6C516A7, ::System::Int32& A49D34EC4D431153)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Double>*, ::UnityEngine::Color&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_ADDCOLORTOARRAY_OFFSET))(E08769A1E749B7F6, E82EDB15B6C516A7, A49D34EC4D431153);
		}

		static ::System::Void AddBoneWeight(::UnityEngine::BoneWeight& EA8B089FFE19C7B2, ::Il2CppArray<::System::IntPtr>* B21967C5485A25C8, ::System::Int32 E8E14077BFC4FE0A)
		{
			return ((::System::Void(*)(::UnityEngine::BoneWeight&, ::Il2CppArray<::System::IntPtr>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_ADDBONEWEIGHT_OFFSET))(EA8B089FFE19C7B2, B21967C5485A25C8, E8E14077BFC4FE0A);
		}

		static ::System::IntPtr ProcessMesh(::UnityEngine::Mesh* F13E4F6881490E0C, ::System::Int32 E0F57E2804CF0521, ::Il2CppArray<::UnityEngine::Material*>* A908C40D70F0539A, ::Il2CppArray<::UnityEngine::Vector3>* FE62490803CB249C, ::Il2CppArray<::UnityEngine::Vector3>* AA56F59372D05EFF, ::System::IntPtr B689296A1EA608B3, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::IntPtr>* B6D171FE9BFCA3F9)
		{
			return ((::System::IntPtr(*)(::UnityEngine::Mesh*, ::System::Int32, ::Il2CppArray<::UnityEngine::Material*>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::IntPtr, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::IntPtr>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_PROCESSMESH_OFFSET))(F13E4F6881490E0C, E0F57E2804CF0521, A908C40D70F0539A, FE62490803CB249C, AA56F59372D05EFF, B689296A1EA608B3, B6D171FE9BFCA3F9);
		}

		static ::System::Void AddPoint3ToArray(::Il2CppArray<::System::Double>* E08769A1E749B7F6, ::UnityEngine::Vector3& E4FABDE113F0F712, ::System::Int32& A49D34EC4D431153)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Double>*, ::UnityEngine::Vector3&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_ADDPOINT3TOARRAY_OFFSET))(E08769A1E749B7F6, E4FABDE113F0F712, A49D34EC4D431153);
		}

		static ::System::IntPtr LoadLibrary(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::IntPtr(*)(::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_LOADLIBRARY_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::IntPtr ProcessMesh_1(::UnityEngine::Mesh* F13E4F6881490E0C, ::Il2CppArray<::UnityEngine::Material*>* A908C40D70F0539A)
		{
			return ((::System::IntPtr(*)(::UnityEngine::Mesh*, ::Il2CppArray<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_PROCESSMESH_1_OFFSET))(F13E4F6881490E0C, A908C40D70F0539A);
		}

		static ::System::IntPtr AddTextureToMaterial(::System::IntPtr B81365029BF3C26C, ::UnityEngine::Material* F1CD1F88EA7405C7, ::System::String* EEF172B140080CBD, ::UnLogickFactory::UnityFbxExporterBinding_TextureChannels E9AF42A331F4B8B1, ::UnLogickFactory::UnityFbxExporterBinding_ETextureUse E89AA68EC788DFD0, ::System::Int32 E0F57E2804CF0521)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::UnityEngine::Material*, ::System::String*, ::UnLogickFactory::UnityFbxExporterBinding_TextureChannels, ::UnLogickFactory::UnityFbxExporterBinding_ETextureUse, ::System::Int32))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_ADDTEXTURETOMATERIAL_OFFSET))(B81365029BF3C26C, F1CD1F88EA7405C7, EEF172B140080CBD, E9AF42A331F4B8B1, E89AA68EC788DFD0, E0F57E2804CF0521);
		}

		static ::System::Void NodeSetTerrainTransform(::System::IntPtr B689296A1EA608B3, ::UnityEngine::Transform* FC109E6EB61D841E)
		{
			return ((::System::Void(*)(::System::IntPtr, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_NODESETTERRAINTRANSFORM_OFFSET))(B689296A1EA608B3, FC109E6EB61D841E);
		}

		static ::System::Void CopyColorsToDoubles(::Il2CppArray<::System::Double>* BBF0633549F8E249, ::Il2CppArray<::UnityEngine::Color>* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Double>*, ::Il2CppArray<::UnityEngine::Color>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_COPYCOLORSTODOUBLES_OFFSET))(BBF0633549F8E249, FF234AD3F764F6AB);
		}

		static ::System::Void CopyVectorsToDoubles_1(::Il2CppArray<::System::Double>* BBF0633549F8E249, ::Il2CppArray<::UnityEngine::Vector3>* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Double>*, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_COPYVECTORSTODOUBLES_1_OFFSET))(BBF0633549F8E249, FF234AD3F764F6AB);
		}

		static ::System::Boolean Init(::System::Int32 E0F57E2804CF0521)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INIT_OFFSET))(E0F57E2804CF0521);
		}

		static ::System::Void AddBoneWeights(::Il2CppArray<::UnityEngine::BoneWeight>* E3FDEBE1E426A2AD, ::Il2CppArray<::System::IntPtr>* B21967C5485A25C8)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::BoneWeight>*, ::Il2CppArray<::System::IntPtr>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_ADDBONEWEIGHTS_OFFSET))(E3FDEBE1E426A2AD, B21967C5485A25C8);
		}

		static ::System::Void AddVector2ToArray(::Il2CppArray<::System::Double>* E08769A1E749B7F6, ::UnityEngine::Vector2& E4FABDE113F0F712, ::System::Int32& A49D34EC4D431153)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Double>*, ::UnityEngine::Vector2&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_ADDVECTOR2TOARRAY_OFFSET))(E08769A1E749B7F6, E4FABDE113F0F712, A49D34EC4D431153);
		}

		static ::System::IntPtr ProcessMesh_2(::UnityEngine::Mesh* F13E4F6881490E0C, ::System::Int32 E0F57E2804CF0521, ::Il2CppArray<::UnityEngine::Material*>* A908C40D70F0539A, ::Il2CppArray<::UnityEngine::Vector3>* FE62490803CB249C, ::Il2CppArray<::UnityEngine::Vector3>* AA56F59372D05EFF, ::System::IntPtr B689296A1EA608B3, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::IntPtr>* B6D171FE9BFCA3F9, ::Il2CppArray<::System::IntPtr>*& B1C4CAF0C4CCAE27, ::Il2CppArray<::Il2CppArray<::System::IntPtr>*>*& A2E0D1B6F4E2B392)
		{
			return ((::System::IntPtr(*)(::UnityEngine::Mesh*, ::System::Int32, ::Il2CppArray<::UnityEngine::Material*>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::IntPtr, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::IntPtr>*, ::Il2CppArray<::System::IntPtr>*&, ::Il2CppArray<::Il2CppArray<::System::IntPtr>*>*&))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_PROCESSMESH_2_OFFSET))(F13E4F6881490E0C, E0F57E2804CF0521, A908C40D70F0539A, FE62490803CB249C, AA56F59372D05EFF, B689296A1EA608B3, B6D171FE9BFCA3F9, B1C4CAF0C4CCAE27, A2E0D1B6F4E2B392);
		}

		static ::System::IntPtr ProcessMesh_3(::UnityEngine::Mesh* F13E4F6881490E0C, ::Il2CppArray<::UnityEngine::Material*>* A908C40D70F0539A, ::System::IntPtr B689296A1EA608B3)
		{
			return ((::System::IntPtr(*)(::UnityEngine::Mesh*, ::Il2CppArray<::UnityEngine::Material*>*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_PROCESSMESH_3_OFFSET))(F13E4F6881490E0C, A908C40D70F0539A, B689296A1EA608B3);
		}

		static ::System::Void CopyPointsToDoubles(::Il2CppArray<::System::Double>* BBF0633549F8E249, ::Il2CppArray<::UnityEngine::Vector3>* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Double>*, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_COPYPOINTSTODOUBLES_OFFSET))(BBF0633549F8E249, FF234AD3F764F6AB);
		}

		static ::System::Void CameraSetTransform(::System::IntPtr B689296A1EA608B3, ::UnityEngine::Transform* FC109E6EB61D841E, ::System::Boolean AB6874A620ECDF63)
		{
			return ((::System::Void(*)(::System::IntPtr, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_CAMERASETTRANSFORM_OFFSET))(B689296A1EA608B3, FC109E6EB61D841E, AB6874A620ECDF63);
		}

		static ::System::Void RecursiveAddTransforms(::UnityEngine::Transform* B9CA53C7F218864B, ::System::IntPtr F2C592663CFB06D1, ::UnLogickFactory::FbxExportCollection* EA4F97DD668BF1E6, ::System::Boolean AB6874A620ECDF63, ::UnLogickFactory::FbxExportSettings* A2EE92131F221271, ::System::Boolean E4FC1024AB70B976)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::IntPtr, ::UnLogickFactory::FbxExportCollection*, ::System::Boolean, ::UnLogickFactory::FbxExportSettings*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_RECURSIVEADDTRANSFORMS_OFFSET))(B9CA53C7F218864B, F2C592663CFB06D1, EA4F97DD668BF1E6, AB6874A620ECDF63, A2EE92131F221271, E4FC1024AB70B976);
		}
	};
}
