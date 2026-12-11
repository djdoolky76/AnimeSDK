#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnLogickFactory/UnityFbxExporterBinding_EType.h"
#include "unitysdk/UnityEngine/LightType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace UnLogickFactory { class FbxExportCollection; }
namespace UnLogickFactory { class FbxExportSettings; }
namespace UnLogickFactory { class FbxLODScheme; }
namespace UnLogickFactory { class FbxTextureExportScheme; }
namespace UnLogickFactory { class TextureExporter; }
namespace UnityEngine { class Cloth; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Terrain; }
namespace UnityEngine { class TerrainData; }
namespace UnityEngine { class Transform; }

#define UNLOGICKFACTORY_FBXEXPORTER_BAKETERRAINTEXTURE_OFFSET UNITYSDK_OFFSET(0x8A69EA0)
#define UNLOGICKFACTORY_FBXEXPORTER_CHECKISVALID_1_OFFSET UNITYSDK_OFFSET(0x8A6F400)
#define UNLOGICKFACTORY_FBXEXPORTER_CHECKISVALID_2_OFFSET UNITYSDK_OFFSET(0x8A724B0)
#define UNLOGICKFACTORY_FBXEXPORTER_CHECKISVALID_OFFSET UNITYSDK_OFFSET(0x8A6B480)
#define UNLOGICKFACTORY_FBXEXPORTER_CLEARPOSOFFSET_OFFSET UNITYSDK_OFFSET(0x8A6F300)
#define UNLOGICKFACTORY_FBXEXPORTER_CLEARSCALE_OFFSET UNITYSDK_OFFSET(0x8A6B740)
#define UNLOGICKFACTORY_FBXEXPORTER_CONVERTLIGHTTYPE_OFFSET UNITYSDK_OFFSET(0x8A6AEC0)
#define UNLOGICKFACTORY_FBXEXPORTER_EXPORTSKINNEDMESHORCLOTH_OFFSET UNITYSDK_OFFSET(0x8A70080)
#define UNLOGICKFACTORY_FBXEXPORTER_EXPORT_1_OFFSET UNITYSDK_OFFSET(0x8A6B3C0)
#define UNLOGICKFACTORY_FBXEXPORTER_EXPORT_2_OFFSET UNITYSDK_OFFSET(0x8A6E960)
#define UNLOGICKFACTORY_FBXEXPORTER_EXPORT_3_OFFSET UNITYSDK_OFFSET(0x8A6EB60)
#define UNLOGICKFACTORY_FBXEXPORTER_EXPORT_4_OFFSET UNITYSDK_OFFSET(0x8A6F9C0)
#define UNLOGICKFACTORY_FBXEXPORTER_EXPORT_5_OFFSET UNITYSDK_OFFSET(0x8A6FCD0)
#define UNLOGICKFACTORY_FBXEXPORTER_EXPORT_6_OFFSET UNITYSDK_OFFSET(0x8A6B840)
#define UNLOGICKFACTORY_FBXEXPORTER_EXPORT_7_OFFSET UNITYSDK_OFFSET(0x8A71D00)
#define UNLOGICKFACTORY_FBXEXPORTER_EXPORT_8_OFFSET UNITYSDK_OFFSET(0x8A728C0)
#define UNLOGICKFACTORY_FBXEXPORTER_EXPORT_OFFSET UNITYSDK_OFFSET(0x8A6B160)
#define UNLOGICKFACTORY_FBXEXPORTER_GETDEFAULTFORMAT_OFFSET UNITYSDK_OFFSET(0x8A69B00)
#define UNLOGICKFACTORY_FBXEXPORTER_GETFORMATNAMES_OFFSET UNITYSDK_OFFSET(0x8A71E20)
#define UNLOGICKFACTORY_FBXEXPORTER_GET_FBXSUPPORTED_OFFSET UNITYSDK_OFFSET(0x8A71CE0)
#define UNLOGICKFACTORY_FBXEXPORTER_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x8A72890)
#define UNLOGICKFACTORY_FBXEXPORTER_LOGERRORFORMAT_OFFSET UNITYSDK_OFFSET(0x8A6AF70)
#define UNLOGICKFACTORY_FBXEXPORTER_LOGFORMAT_1_OFFSET UNITYSDK_OFFSET(0x8A71BF0)
#define UNLOGICKFACTORY_FBXEXPORTER_LOGFORMAT_OFFSET UNITYSDK_OFFSET(0x8A6EA80)
#define UNLOGICKFACTORY_FBXEXPORTER_LOGWARNINGFORMAT_OFFSET UNITYSDK_OFFSET(0x8A6F8E0)
#define UNLOGICKFACTORY_FBXEXPORTER_RECURSIVELYENSURELIMB_OFFSET UNITYSDK_OFFSET(0x8A6E4F0)
#define UNLOGICKFACTORY_FBXEXPORTER_SETPOSOFFSET_OFFSET UNITYSDK_OFFSET(0x8A6E850)
#define UNLOGICKFACTORY_FBXEXPORTER_SETSCALE_OFFSET UNITYSDK_OFFSET(0x8A6B050)
#define UNLOGICKFACTORY_FBXEXPORTER_SKINADDCLUSTER_OFFSET UNITYSDK_OFFSET(0x8A6F530)
#define UNLOGICKFACTORY_FBXEXPORTER__CTOR_OFFSET UNITYSDK_OFFSET(0x8A71CF0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxExporter_TypeDefinitionIndex = 20317;

	class FbxExporter : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_loggingLevel()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FbxExporter_TypeDefinitionIndex)->GetStaticField(0xD484, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER__CTOR_OFFSET))(this);
		}

		static ::System::Int32 GetDefaultFormat()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_GETDEFAULTFORMAT_OFFSET))();
		}

		static ::System::Void BakeTerrainTexture(::UnityEngine::Terrain* EF1D7ED760D3BD7A, ::System::String* BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::UnityEngine::Terrain*, ::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_BAKETERRAINTEXTURE_OFFSET))(EF1D7ED760D3BD7A, BCE7ABB9696C7107);
		}

		static ::UnLogickFactory::UnityFbxExporterBinding_EType ConvertLightType(::UnityEngine::LightType F001312809ED3B48)
		{
			return ((::UnLogickFactory::UnityFbxExporterBinding_EType(*)(::UnityEngine::LightType))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_CONVERTLIGHTTYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void LogErrorFormat(::System::Boolean AE18877953CBAF89, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* A92383392FF55B2F)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_LOGERRORFORMAT_OFFSET))(AE18877953CBAF89, FE25F91B8C8E97FF, A92383392FF55B2F);
		}

		static ::System::Void SetScale(::System::Single BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_SETSCALE_OFFSET))(BE6B880A8A179B1B);
		}

		static ::System::Boolean Export(::System::String* E4C94691F5DEF2FB, ::System::Int32 E705E42329D01BB5, ::UnLogickFactory::FbxTextureExportScheme* F2078F4F9A4FA5F0, ::System::Int32 BCC115AC73FB61BD, ::UnLogickFactory::FbxLODScheme* A32B36FAFD3F03BE, ::System::Int32 E0F57E2804CF0521, ::Il2CppArray<::UnityEngine::Transform*>* A06BE94199755984)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Int32, ::UnLogickFactory::FbxTextureExportScheme*, ::System::Int32, ::UnLogickFactory::FbxLODScheme*, ::System::Int32, ::Il2CppArray<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_EXPORT_OFFSET))(E4C94691F5DEF2FB, E705E42329D01BB5, F2078F4F9A4FA5F0, BCC115AC73FB61BD, A32B36FAFD3F03BE, E0F57E2804CF0521, A06BE94199755984);
		}

		static ::System::Boolean checkIsValid(::UnityEngine::MeshRenderer* A6C8A6B2BBC17265, ::UnityEngine::Mesh*& F4EB4AC59F63464E, ::Il2CppArray<::UnityEngine::Material*>*& A908C40D70F0539A)
		{
			return ((::System::Boolean(*)(::UnityEngine::MeshRenderer*, ::UnityEngine::Mesh*&, ::Il2CppArray<::UnityEngine::Material*>*&))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_CHECKISVALID_OFFSET))(A6C8A6B2BBC17265, F4EB4AC59F63464E, A908C40D70F0539A);
		}

		static ::System::Void ClearScale()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_CLEARSCALE_OFFSET))();
		}

		static ::System::Boolean Export_1(::System::String* E4C94691F5DEF2FB, ::UnLogickFactory::FbxExportSettings* A2EE92131F221271, ::Il2CppArray<::UnityEngine::Transform*>* A06BE94199755984)
		{
			return ((::System::Boolean(*)(::System::String*, ::UnLogickFactory::FbxExportSettings*, ::Il2CppArray<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_EXPORT_1_OFFSET))(E4C94691F5DEF2FB, A2EE92131F221271, A06BE94199755984);
		}

		static ::System::Void RecursivelyEnsureLimb(::UnityEngine::Transform* BC540AF61DCC47B7, ::UnityEngine::Transform* B9CA53C7F218864B, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::IntPtr>* E2CAF83B46DEECBA, ::System::Collections::Generic::Dictionary_2<::System::IntPtr, ::System::IntPtr>* F6D34A23BC7BCA04)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::IntPtr>*, ::System::Collections::Generic::Dictionary_2<::System::IntPtr, ::System::IntPtr>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_RECURSIVELYENSURELIMB_OFFSET))(BC540AF61DCC47B7, B9CA53C7F218864B, E2CAF83B46DEECBA, F6D34A23BC7BCA04);
		}

		static ::System::Void SetPosOffset(::UnityEngine::Vector3 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_SETPOSOFFSET_OFFSET))(A9B543FB0CE9D405);
		}

		static ::System::Boolean Export_2(::System::String* E4C94691F5DEF2FB, ::Il2CppArray<::UnityEngine::Transform*>* A06BE94199755984)
		{
			return ((::System::Boolean(*)(::System::String*, ::Il2CppArray<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_EXPORT_2_OFFSET))(E4C94691F5DEF2FB, A06BE94199755984);
		}

		static ::System::Void LogFormat(::System::Boolean AE18877953CBAF89, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* A92383392FF55B2F)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_LOGFORMAT_OFFSET))(AE18877953CBAF89, FE25F91B8C8E97FF, A92383392FF55B2F);
		}

		static ::System::Boolean Export_3(::System::Collections::Generic::IList_1<::UnityEngine::Mesh*>* B168B6E4891F5579, ::System::String* F27ABA4215587E16)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::UnityEngine::Mesh*>*, ::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_EXPORT_3_OFFSET))(B168B6E4891F5579, F27ABA4215587E16);
		}

		static ::System::Void ClearPosOffset()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_CLEARPOSOFFSET_OFFSET))();
		}

		static ::System::Boolean checkIsValid_1(::UnityEngine::Terrain* EF1D7ED760D3BD7A, ::UnityEngine::TerrainData*& FE0D45C366ECC323)
		{
			return ((::System::Boolean(*)(::UnityEngine::Terrain*, ::UnityEngine::TerrainData*&))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_CHECKISVALID_1_OFFSET))(EF1D7ED760D3BD7A, FE0D45C366ECC323);
		}

		static ::System::Void SkinAddCluster(::System::IntPtr E024F1541BEAC43A, ::System::IntPtr E68F982BAB7B5A02, ::System::IntPtr BB083B0C33D6DC32, ::UnityEngine::Transform* B9CA53C7F218864B)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_SKINADDCLUSTER_OFFSET))(E024F1541BEAC43A, E68F982BAB7B5A02, BB083B0C33D6DC32, B9CA53C7F218864B);
		}

		static ::System::Void LogWarningFormat(::System::Boolean AE18877953CBAF89, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* A92383392FF55B2F)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_LOGWARNINGFORMAT_OFFSET))(AE18877953CBAF89, FE25F91B8C8E97FF, A92383392FF55B2F);
		}

		static ::System::Boolean Export_4(::System::Collections::Generic::IList_1<::UnityEngine::Mesh*>* B168B6E4891F5579, ::UnLogickFactory::FbxExportSettings* A2EE92131F221271, ::System::String* F27ABA4215587E16)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::UnityEngine::Mesh*>*, ::UnLogickFactory::FbxExportSettings*, ::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_EXPORT_4_OFFSET))(B168B6E4891F5579, A2EE92131F221271, F27ABA4215587E16);
		}

		static ::System::Boolean Export_5(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnLogickFactory::FbxExportSettings* A2EE92131F221271, ::System::String* F27ABA4215587E16)
		{
			return ((::System::Boolean(*)(::UnityEngine::Mesh*, ::UnLogickFactory::FbxExportSettings*, ::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_EXPORT_5_OFFSET))(F4EB4AC59F63464E, A2EE92131F221271, F27ABA4215587E16);
		}

		static ::System::Boolean Export_6(::System::String* E4C94691F5DEF2FB, ::UnLogickFactory::FbxExportSettings* A2EE92131F221271, ::System::Boolean A44155F762A67CAF, ::Il2CppArray<::UnityEngine::Transform*>* A06BE94199755984)
		{
			return ((::System::Boolean(*)(::System::String*, ::UnLogickFactory::FbxExportSettings*, ::System::Boolean, ::Il2CppArray<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_EXPORT_6_OFFSET))(E4C94691F5DEF2FB, A2EE92131F221271, A44155F762A67CAF, A06BE94199755984);
		}

		static ::System::Boolean get_FbxSupported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_GET_FBXSUPPORTED_OFFSET))();
		}

		static ::System::Void LogFormat_1(::System::Boolean AE18877953CBAF89, ::UnityEngine::Object* EFF8DE3240CAF48C, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* A92383392FF55B2F)
		{
			return ((::System::Void(*)(::System::Boolean, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_LOGFORMAT_1_OFFSET))(AE18877953CBAF89, EFF8DE3240CAF48C, FE25F91B8C8E97FF, A92383392FF55B2F);
		}

		static ::System::Boolean Export_7(::System::String* E4C94691F5DEF2FB, ::System::Int32 E705E42329D01BB5, ::Il2CppArray<::UnityEngine::Transform*>* A06BE94199755984)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Int32, ::Il2CppArray<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_EXPORT_7_OFFSET))(E4C94691F5DEF2FB, E705E42329D01BB5, A06BE94199755984);
		}

		static ::System::Void GetFormatNames(::System::Boolean AF66E45C50897238, ::Il2CppArray<::System::String*>*& FB6ADCF87CD8CABE, ::Il2CppArray<::System::Int32>*& A468438E0016FCA0)
		{
			return ((::System::Void(*)(::System::Boolean, ::Il2CppArray<::System::String*>*&, ::Il2CppArray<::System::Int32>*&))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_GETFORMATNAMES_OFFSET))(AF66E45C50897238, FB6ADCF87CD8CABE, A468438E0016FCA0);
		}

		static ::System::Void ExportSkinnedMeshOrCloth(::UnityEngine::SkinnedMeshRenderer* B4DBFD9E87CFB632, ::UnityEngine::Transform* BC540AF61DCC47B7, ::UnLogickFactory::TextureExporter* EBFC51C54C447C26, ::System::String* FDBE098830C43DA7, ::System::Collections::Generic::Dictionary_2<::System::IntPtr, ::System::IntPtr>* F6D34A23BC7BCA04, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::IntPtr>* BDAF7CF4DC67AD3B, ::UnLogickFactory::FbxExportSettings* A2EE92131F221271, ::UnLogickFactory::FbxExportCollection* E58795562AC2FF45)
		{
			return ((::System::Void(*)(::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Transform*, ::UnLogickFactory::TextureExporter*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::IntPtr, ::System::IntPtr>*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::IntPtr>*, ::UnLogickFactory::FbxExportSettings*, ::UnLogickFactory::FbxExportCollection*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_EXPORTSKINNEDMESHORCLOTH_OFFSET))(B4DBFD9E87CFB632, BC540AF61DCC47B7, EBFC51C54C447C26, FDBE098830C43DA7, F6D34A23BC7BCA04, BDAF7CF4DC67AD3B, A2EE92131F221271, E58795562AC2FF45);
		}

		static ::System::String* get_Version()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_GET_VERSION_OFFSET))();
		}

		static ::System::Boolean Export_8(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::String* F27ABA4215587E16)
		{
			return ((::System::Boolean(*)(::UnityEngine::Mesh*, ::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_EXPORT_8_OFFSET))(F4EB4AC59F63464E, F27ABA4215587E16);
		}

		static ::System::Boolean checkIsValid_2(::UnityEngine::SkinnedMeshRenderer* B4DBFD9E87CFB632, ::System::Boolean EDE766ECCB6C8733, ::Il2CppArray<::UnityEngine::Transform*>*& FB984CBD83D30035, ::UnityEngine::Mesh*& F4EB4AC59F63464E, ::UnityEngine::Cloth*& FD0C113377C27C42, ::Il2CppArray<::UnityEngine::Material*>*& A908C40D70F0539A)
		{
			return ((::System::Boolean(*)(::UnityEngine::SkinnedMeshRenderer*, ::System::Boolean, ::Il2CppArray<::UnityEngine::Transform*>*&, ::UnityEngine::Mesh*&, ::UnityEngine::Cloth*&, ::Il2CppArray<::UnityEngine::Material*>*&))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXEXPORTER_CHECKISVALID_2_OFFSET))(B4DBFD9E87CFB632, EDE766ECCB6C8733, FB984CBD83D30035, F4EB4AC59F63464E, FD0C113377C27C42, A908C40D70F0539A);
		}
	};
}
