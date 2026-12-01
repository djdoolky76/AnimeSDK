#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/Config/TerrainMatType.h"
#include "unitysdk/MoleMole/Config/WeatherType.h"
#include "unitysdk/MoleMole/MonoTerrainZoneVoxel_INDPFPKLHFF.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/System/Numerics/Vector3.h"

class HDEFJJKJMCL;
namespace MoleMole { class MonoDynamicObjectVoxel; }
namespace MoleMole { class MonoStageEnv; }
namespace MoleMole { class MonoTerrainZoneVoxel_VoxelData; }
namespace MoleMole::Voxel { class VoxelArray; }
namespace MoleMole::Voxel { class VoxelCompressArray; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Object; }

#define MOLEMOLE_MONOTERRAINZONEVOXEL_ADDDYNAMICOBJECTVOXEL_OFFSET UNITYSDK_OFFSET(0x13D2C820)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_AEGDPKOOBMN_OFFSET UNITYSDK_OFFSET(0x13D2A910)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ALINLKOJOKG_OFFSET UNITYSDK_OFFSET(0x13D2DCE0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_DFKBJMLPFJM_1_OFFSET UNITYSDK_OFFSET(0x13D2D770)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_DFKBJMLPFJM_OFFSET UNITYSDK_OFFSET(0x13D2CF70)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_DNOMDBFCOND_OFFSET UNITYSDK_OFFSET(0x13D2DEE0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_EBHAIGEBLLN_OFFSET UNITYSDK_OFFSET(0x13D2DA40)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_EKNKPJEOOGN_OFFSET UNITYSDK_OFFSET(0x13D2D4E0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_FBAIHGPHLPI_OFFSET UNITYSDK_OFFSET(0x13D2AB30)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_FETCHVOXELWITHLAYER_COMPRESSEDARRAY_OFFSET UNITYSDK_OFFSET(0x13D2C410)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_FETCHVOXELWITHLAYER_OCT_OFFSET UNITYSDK_OFFSET(0x13D2BBB0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_FETCHVOXELWITHLAYER_OFFSET UNITYSDK_OFFSET(0x13D2BAB0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_FETCHVOXELWITHLAYER_RAWARRAY_OFFSET UNITYSDK_OFFSET(0x13D2C120)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_FIMMGCFOAGE_OFFSET UNITYSDK_OFFSET(0x13D2D920)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_FKDIDKBNAPF_OFFSET UNITYSDK_OFFSET(0x13D2D120)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_GBINNLNJHEA_OFFSET UNITYSDK_OFFSET(0x13D2DD90)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_GETSURFACECOVERSWITCHINFO_OFFSET UNITYSDK_OFFSET(0x13D2A4C0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_GETSURFACESWITCHINFO_OFFSET UNITYSDK_OFFSET(0x13D2A330)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_GETUNSCALEPOS_OFFSET UNITYSDK_OFFSET(0x13D2B790)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_GETVOXEL_OFFSET UNITYSDK_OFFSET(0x13D2B880)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_GNBPLIDGCOB_OFFSET UNITYSDK_OFFSET(0x13D2BA30)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_HFIDCDIKPJD_OFFSET UNITYSDK_OFFSET(0x13D2D300)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_HLKDAILMKHK_OFFSET UNITYSDK_OFFSET(0x13D2D1E0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_IJOOKHMGPGH_OFFSET UNITYSDK_OFFSET(0x13D2D540)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ILPPLIEJMMO_OFFSET UNITYSDK_OFFSET(0x13D2D080)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ININBKIEEIF_OFFSET UNITYSDK_OFFSET(0x13D2B260)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_JBJJLFKNJEJ_OFFSET UNITYSDK_OFFSET(0x13D2D730)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_JIBAMCJIFFL_OFFSET UNITYSDK_OFFSET(0x13D2DAB0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_JJHPJDDLOHG_OFFSET UNITYSDK_OFFSET(0x13D2C7D0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_JNIIGNJLLNI_OFFSET UNITYSDK_OFFSET(0x13D2D020)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_LAEGAKPIIME_OFFSET UNITYSDK_OFFSET(0x13D2AF60)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_MCNGKNLAFHI_OFFSET UNITYSDK_OFFSET(0x13D2D9F0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_NACGCOLNMGF_OFFSET UNITYSDK_OFFSET(0x13D2D180)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_NNHGDEOFIPO_OFFSET UNITYSDK_OFFSET(0x13D2D7C0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_NOCLAILEJFG_OFFSET UNITYSDK_OFFSET(0x13D2D280)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_OGLNNEKMJPI_OFFSET UNITYSDK_OFFSET(0x13D2CFC0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13D2A890)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x13D2A850)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_PACKMATTYPE_OFFSET UNITYSDK_OFFSET(0x13D2A620)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_PACKSPANDATATOTOP_OFFSET UNITYSDK_OFFSET(0x13D2A800)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_PHDEIBCHJON_OFFSET UNITYSDK_OFFSET(0x13D2C980)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_REMOVEDYNAMICOBJECTVOXEL_OFFSET UNITYSDK_OFFSET(0x13D2C8D0)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_RESETVOXEL_OFFSET UNITYSDK_OFFSET(0x13D2B830)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_START_OFFSET UNITYSDK_OFFSET(0x13D2AE10)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_UNPACKMATTYPE_OFFSET UNITYSDK_OFFSET(0x13D2A760)
#define MOLEMOLE_MONOTERRAINZONEVOXEL_UPDATE_OFFSET UNITYSDK_OFFSET(0x13D2B210)
#define MOLEMOLE_MONOTERRAINZONEVOXEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D2CF00)
#define MOLEMOLE_MONOTERRAINZONEVOXEL__CTOR_OFFSET UNITYSDK_OFFSET(0x13D2CB80)

namespace MoleMole
{
	inline static constexpr unsigned int MonoTerrainZoneVoxel_TypeDefinitionIndex = 86811;

	class MonoTerrainZoneVoxel : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Action_1<::UnityEngine::Vector3>** StaticGet_INCJECJAKNM()
		{
			return (::System::Action_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(MonoTerrainZoneVoxel_TypeDefinitionIndex)->GetStaticField(0x370F0);
		}
		static ::System::Int32* StaticGet_PIKIFPDHJHC()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoTerrainZoneVoxel_TypeDefinitionIndex)->GetStaticField(0xBCB0);
		}
		static ::System::Byte* StaticGet_BASE_MAT_MAX_RANGE()
		{
			return (::System::Byte*)Il2CppClass::FromTypeDefinitionIndex(MonoTerrainZoneVoxel_TypeDefinitionIndex)->GetStaticField(0xBCB4);
		}
		static ::System::Byte* StaticGet_COVER_MAT_MAX_RANGE()
		{
			return (::System::Byte*)Il2CppClass::FromTypeDefinitionIndex(MonoTerrainZoneVoxel_TypeDefinitionIndex)->GetStaticField(0xBCB5);
		}
		static ::System::Int32* StaticGet_FPENCPMKECC()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoTerrainZoneVoxel_TypeDefinitionIndex)->GetStaticField(0xBCB8);
		}
		// static const ::System::String* FLMMFILFNCD; // 0x0
		::MoleMole::MonoTerrainZoneVoxel_INDPFPKLHFF KGKMGJJIOOJ; // 0x18
		::MoleMole::Config::WeatherType bakedWeatherType; // 0x1C
		::Il2CppArray<::System::Object*>* weatherVoxelData; // 0x20
		::MoleMole::Voxel::VoxelArray* weatherVoxelArray; // 0x28
		::MoleMole::Voxel::VoxelCompressArray* weatherVoxelCompressedArray; // 0x30
		::UnityEngine::Vector3Int voxelMeta; // 0x38
		::UnityEngine::Vector3 voxelMin; // 0x44
		::UnityEngine::Vector3 voxelMax; // 0x50
		::UnityEngine::Vector2 voxelPrecision; // 0x5C
		::System::Single QueryRadis; // 0x64
		::UnityEngine::Vector3 CharacterPos; // 0x68
		::UnityEngine::Vector3 VoxelCharacterPos; // 0x74
		::MoleMole::MonoStageEnv* AFENNPNLGPB; // 0x80
		::System::Boolean BLDNJIPOLEI; // 0x88
		::System::Byte _padding0[0x3];
		::MoleMole::Config::WeatherType _currentTerrainWeatherType; // 0x8C
		::System::Collections::Generic::List_1<::System::Byte>* FNBBNIMMFJL; // 0x90
		::MoleMole::Voxel::VoxelArray* NAJDDDCLECE; // 0x98
		::System::Boolean KJPPOBACPPC; // 0xA0
		::System::Byte _padding1[0x7];
		::Foundation::AssetRequestHandle MAPDHPLGJLA; // 0xA8
		::MoleMole::Voxel::VoxelCompressArray* LHCCCGPMFPN; // 0xC8
		::HDEFJJKJMCL* AFIEELEGFII; // 0xD0
		::Il2CppArray<::UnityEngine::Color>* BBMABLGPFLN; // 0xD8
		::UnityEngine::Material* GJHKPCDOKKD; // 0xE0
		::System::Boolean NMPDJOPDBAN; // 0xE8
		::System::Byte _padding2[0x3];
		::UnityEngine::Bounds OMJAAPGIBEK; // 0xEC
		::System::Byte _padding3[0x4];
		::UnityEngine::ComputeBuffer* JJOPNGNEKHB; // 0x108
		::Foundation::AssetRequestHandle MJFKJELAKCA; // 0x110
		::Il2CppArray<::System::Object*>* defaultTerrainMatTypes; // 0x130
		::System::Boolean isWorking; // 0x138
		::System::Boolean JOCGMEABCEL; // 0x139
		::System::Byte _padding4[0x2];
		::System::Int32 CCKMLHAHEML; // 0x13C
		::System::Collections::Generic::Dictionary_2<::MoleMole::Config::WeatherType, ::System::Byte>* HJDHJHAMHPL; // 0x140
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* HCJIHAPKKDK; // 0x148
		::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32> MFLLDPCGLOB; // 0x150

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL__CCTOR_OFFSET))();
		}

		static ::System::Void GetSurfaceSwitchInfo(::MoleMole::Config::TerrainMatType HCAFNNCCBEP, ::System::String*& CDHFKOMMGOB, ::System::String*& OJBPGCPMGIA)
		{
			return ((::System::Void(*)(::MoleMole::Config::TerrainMatType, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_GETSURFACESWITCHINFO_OFFSET))(HCAFNNCCBEP, CDHFKOMMGOB, OJBPGCPMGIA);
		}

		static ::System::Void GetSurfaceCoverSwitchInfo(::MoleMole::Config::TerrainMatType HCAFNNCCBEP, ::System::String*& CDHFKOMMGOB, ::System::String*& OJBPGCPMGIA)
		{
			return ((::System::Void(*)(::MoleMole::Config::TerrainMatType, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_GETSURFACECOVERSWITCHINFO_OFFSET))(HCAFNNCCBEP, CDHFKOMMGOB, OJBPGCPMGIA);
		}

		static ::System::Void PackMatType(::System::Int32 MCPAIBOFCNI, ::System::Int32 NGGGACNHHKL, ::System::Byte& BLBDJGIJBPM)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Byte&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_PACKMATTYPE_OFFSET))(MCPAIBOFCNI, NGGGACNHHKL, BLBDJGIJBPM);
		}

		static ::System::Void UnpackMatType(::System::Byte BLBDJGIJBPM, ::System::Byte& LMOJMHKLKPK, ::System::Byte& FIMOMFKMPEC)
		{
			return ((::System::Void(*)(::System::Byte, ::System::Byte&, ::System::Byte&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_UNPACKMATTYPE_OFFSET))(BLBDJGIJBPM, LMOJMHKLKPK, FIMOMFKMPEC);
		}

		static ::System::Int32 PackSpanDataToTop(::System::Int16 PHHDCIKMJBO, ::System::Int32 JBMFDDPAFMO)
		{
			return ((::System::Int32(*)(::System::Int16, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_PACKSPANDATATOTOP_OFFSET))(PHHDCIKMJBO, JBMFDDPAFMO);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ONDESTROY_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_START_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_UPDATE_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetUnScalePos(::UnityEngine::Vector3 LHCBBLIBCLL)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_GETUNSCALEPOS_OFFSET))(this, LHCBBLIBCLL);
		}

		::System::Void ResetVoxel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_RESETVOXEL_OFFSET))(this);
		}

		::System::Boolean GetVoxel(::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Collections::Generic::List_1<::System::Byte>*& GLGLDJLPKOA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::System::Byte>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_GETVOXEL_OFFSET))(this, LHCBBLIBCLL, GLGLDJLPKOA);
		}

		::System::Boolean FetchVoxelWithLayer(::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Byte& ODLANLGEJLM, ::System::Byte& GIOIFOKJEFG)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Byte&, ::System::Byte&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_FETCHVOXELWITHLAYER_OFFSET))(this, LHCBBLIBCLL, ODLANLGEJLM, GIOIFOKJEFG);
		}

		::System::Boolean FetchVoxelWithLayer_RawArray(::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Byte& ODLANLGEJLM, ::System::Byte& GIOIFOKJEFG)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Byte&, ::System::Byte&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_FETCHVOXELWITHLAYER_RAWARRAY_OFFSET))(this, LHCBBLIBCLL, ODLANLGEJLM, GIOIFOKJEFG);
		}

		::System::Void AddDynamicObjectVoxel(::MoleMole::MonoDynamicObjectVoxel* PFJDBDNINDD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDynamicObjectVoxel*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ADDDYNAMICOBJECTVOXEL_OFFSET))(this, PFJDBDNINDD);
		}

		::System::Void RemoveDynamicObjectVoxel(::MoleMole::MonoDynamicObjectVoxel* PFJDBDNINDD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDynamicObjectVoxel*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_REMOVEDYNAMICOBJECTVOXEL_OFFSET))(this, PFJDBDNINDD);
		}

		::System::Boolean FetchVoxelWithLayer_CompressedArray(::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Byte& ODLANLGEJLM, ::System::Byte& GIOIFOKJEFG)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Byte&, ::System::Byte&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_FETCHVOXELWITHLAYER_COMPRESSEDARRAY_OFFSET))(this, LHCBBLIBCLL, ODLANLGEJLM, GIOIFOKJEFG);
		}

		::System::Boolean FetchVoxelWithLayer_Oct(::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Byte& ODLANLGEJLM, ::System::Byte& GIOIFOKJEFG)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Byte&, ::System::Byte&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_FETCHVOXELWITHLAYER_OCT_OFFSET))(this, LHCBBLIBCLL, ODLANLGEJLM, GIOIFOKJEFG);
		}

		static ::System::Void JJHPJDDLOHG(::UnityEngine::Vector3& DNDEDPBHDOD)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_JJHPJDDLOHG_OFFSET))(DNDEDPBHDOD);
		}

		::System::Void DFKBJMLPFJM(::System::String* FKGELHNAGCC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_DFKBJMLPFJM_OFFSET))(this, FKGELHNAGCC);
		}

		::System::Void OGLNNEKMJPI(::System::Byte PHHDCIKMJBO, ::UnityEngine::Vector3 LHCBBLIBCLL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_OGLNNEKMJPI_OFFSET))(this, PHHDCIKMJBO, LHCBBLIBCLL);
		}

		::System::Void ININBKIEEIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ININBKIEEIF_OFFSET))(this);
		}

		::UnityEngine::Vector3 HLKDAILMKHK(::UnityEngine::Vector3 LHCBBLIBCLL)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_HLKDAILMKHK_OFFSET))(this, LHCBBLIBCLL);
		}

		static ::UnityEngine::Vector3 NOCLAILEJFG(::System::Numerics::Vector3 ONFHHJELJBN)
		{
			return ((::UnityEngine::Vector3(*)(::System::Numerics::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_NOCLAILEJFG_OFFSET))(ONFHHJELJBN);
		}

		::System::Void HFIDCDIKPJD(::UnityEngine::Vector3 LHCBBLIBCLL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_HFIDCDIKPJD_OFFSET))(this, LHCBBLIBCLL);
		}

		::System::Void EKNKPJEOOGN(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_EKNKPJEOOGN_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
		}

		::System::Void JBJJLFKNJEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_JBJJLFKNJEJ_OFFSET))(this);
		}

		::System::Void DFKBJMLPFJM_1(::System::String* HELNPEIGCPP, ::System::Boolean BHEBDEEGAHH)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_DFKBJMLPFJM_1_OFFSET))(this, HELNPEIGCPP, BHEBDEEGAHH);
		}

		::UnityEngine::ComputeBuffer* FKDIDKBNAPF()
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_FKDIDKBNAPF_OFFSET))(this);
		}

		::System::Void NNHGDEOFIPO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_NNHGDEOFIPO_OFFSET))(this);
		}

		::System::Void FIMMGCFOAGE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_FIMMGCFOAGE_OFFSET))(this);
		}

		::System::Boolean ILPPLIEJMMO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ILPPLIEJMMO_OFFSET))(this);
		}

		static ::System::Numerics::Vector3 GNBPLIDGCOB(::UnityEngine::Vector3 ONFHHJELJBN)
		{
			return ((::System::Numerics::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_GNBPLIDGCOB_OFFSET))(ONFHHJELJBN);
		}

		::UnityEngine::ComputeBuffer* JNIIGNJLLNI()
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_JNIIGNJLLNI_OFFSET))(this);
		}

		::System::Void LAEGAKPIIME()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_LAEGAKPIIME_OFFSET))(this);
		}

		::System::Void EBHAIGEBLLN(::System::Boolean GBKFBFNDLCL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_EBHAIGEBLLN_OFFSET))(this, GBKFBFNDLCL);
		}

		::System::Void IJOOKHMGPGH(::UnityEngine::ComputeShader* JHKGCBGDMPC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_IJOOKHMGPGH_OFFSET))(this, JHKGCBGDMPC);
		}

		::System::Void ALINLKOJOKG(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_ALINLKOJOKG_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
		}

		::System::Void FBAIHGPHLPI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_FBAIHGPHLPI_OFFSET))(this);
		}

		::System::Void GBINNLNJHEA(::System::Object* HNCJDLDAJNM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_GBINNLNJHEA_OFFSET))(this, HNCJDLDAJNM);
		}

		::System::Void JIBAMCJIFFL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_JIBAMCJIFFL_OFFSET))(this);
		}

		::System::Void MCNGKNLAFHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_MCNGKNLAFHI_OFFSET))(this);
		}

		::System::Boolean PHDEIBCHJON(::System::Byte& LFBLBIEDAHG)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Byte&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_PHDEIBCHJON_OFFSET))(this, LFBLBIEDAHG);
		}

		::System::Void AEGDPKOOBMN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_AEGDPKOOBMN_OFFSET))(this);
		}

		::System::Void DNOMDBFCOND(::MoleMole::MonoTerrainZoneVoxel_VoxelData* PKGJDFAECOC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoTerrainZoneVoxel_VoxelData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_DNOMDBFCOND_OFFSET))(this, PKGJDFAECOC);
		}

		::UnityEngine::Mesh* NACGCOLNMGF()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINZONEVOXEL_NACGCOLNMGF_OFFSET))(this);
		}
	};
}
