#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/LoadValueData.h"
#include "unitysdk/AB6187DF04364891.h"
#include "unitysdk/FA5023590B60FCC9.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2.h"

class B2B4FB3D2CA579FD;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_LOADMANAGER_ADDLOADINTERNAL_OFFSET UNITYSDK_OFFSET(0xA951B30)
#define MIHOYO_HYG_LOADMANAGER_ADDLOAD_OFFSET UNITYSDK_OFFSET(0xA9518E0)
#define MIHOYO_HYG_LOADMANAGER_CANADDLOADWITHINLIMIT_OFFSET UNITYSDK_OFFSET(0xA955630)
#define MIHOYO_HYG_LOADMANAGER_CHECKBATCHPLACEMENTVALID_OFFSET UNITYSDK_OFFSET(0xA953950)
#define MIHOYO_HYG_LOADMANAGER_CHECKPLACEMENTVALID_1_OFFSET UNITYSDK_OFFSET(0xA9528F0)
#define MIHOYO_HYG_LOADMANAGER_CHECKPLACEMENTVALID_2_OFFSET UNITYSDK_OFFSET(0xA954CB0)
#define MIHOYO_HYG_LOADMANAGER_CHECKPLACEMENTVALID_OFFSET UNITYSDK_OFFSET(0xA94F9D0)
#define MIHOYO_HYG_LOADMANAGER_CLEARALL_OFFSET UNITYSDK_OFFSET(0xA9526F0)
#define MIHOYO_HYG_LOADMANAGER_CLEARBLOCKVISUALIZERPOOL_OFFSET UNITYSDK_OFFSET(0xA953720)
#define MIHOYO_HYG_LOADMANAGER_COLLECTOVERLOADEDBLOCKS_OFFSET UNITYSDK_OFFSET(0xA9510F0)
#define MIHOYO_HYG_LOADMANAGER_ENTITYCELLTOLOADBLOCKINDEX_OFFSET UNITYSDK_OFFSET(0xA9535E0)
#define MIHOYO_HYG_LOADMANAGER_FETCHBLOCKVISUALIZER_OFFSET UNITYSDK_OFFSET(0xA94F720)
#define MIHOYO_HYG_LOADMANAGER_GETBLOCKINDEX_1_OFFSET UNITYSDK_OFFSET(0xA953310)
#define MIHOYO_HYG_LOADMANAGER_GETBLOCKINDEX_2_OFFSET UNITYSDK_OFFSET(0xA953400)
#define MIHOYO_HYG_LOADMANAGER_GETBLOCKINDEX_3_OFFSET UNITYSDK_OFFSET(0xA9534F0)
#define MIHOYO_HYG_LOADMANAGER_GETBLOCKINDEX_OFFSET UNITYSDK_OFFSET(0xA94EE40)
#define MIHOYO_HYG_LOADMANAGER_GETENTITYLOADVALUEMAP_OFFSET UNITYSDK_OFFSET(0xA955990)
#define MIHOYO_HYG_LOADMANAGER_GETENTITYLOADVALUE_OFFSET UNITYSDK_OFFSET(0xA94FF60)
#define MIHOYO_HYG_LOADMANAGER_GETFINALLOADVALUEBYBLOCKINDEX_OFFSET UNITYSDK_OFFSET(0xA953200)
#define MIHOYO_HYG_LOADMANAGER_GETFINALLOADVALUE_1_OFFSET UNITYSDK_OFFSET(0xA952320)
#define MIHOYO_HYG_LOADMANAGER_GETFINALLOADVALUE_2_OFFSET UNITYSDK_OFFSET(0xA9527A0)
#define MIHOYO_HYG_LOADMANAGER_GETFINALLOADVALUE_3_OFFSET UNITYSDK_OFFSET(0xA954B10)
#define MIHOYO_HYG_LOADMANAGER_GETFINALLOADVALUE_OFFSET UNITYSDK_OFFSET(0xA952060)
#define MIHOYO_HYG_LOADMANAGER_GETLOADCOLOR_OFFSET UNITYSDK_OFFSET(0xA9571B0)
#define MIHOYO_HYG_LOADMANAGER_GETLOADINBLOCKBYOVERLAP_OFFSET UNITYSDK_OFFSET(0xA94F490)
#define MIHOYO_HYG_LOADMANAGER_GETLOADVALUEBYBLOCKINDEX_OFFSET UNITYSDK_OFFSET(0xA953620)
#define MIHOYO_HYG_LOADMANAGER_GETLOADVALUE_1_OFFSET UNITYSDK_OFFSET(0xA950D00)
#define MIHOYO_HYG_LOADMANAGER_GETLOADVALUE_2_OFFSET UNITYSDK_OFFSET(0xA950F50)
#define MIHOYO_HYG_LOADMANAGER_GETLOADVALUE_3_OFFSET UNITYSDK_OFFSET(0xA9521D0)
#define MIHOYO_HYG_LOADMANAGER_GETLOADVALUE_OFFSET UNITYSDK_OFFSET(0xA94F5D0)
#define MIHOYO_HYG_LOADMANAGER_GETROOTGRIDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xA950430)
#define MIHOYO_HYG_LOADMANAGER_GETSINGLELOADVALUE_OFFSET UNITYSDK_OFFSET(0xA951E30)
#define MIHOYO_HYG_LOADMANAGER_GET_LOADVALUELIMIT_OFFSET UNITYSDK_OFFSET(0xA952030)
#define MIHOYO_HYG_LOADMANAGER_GET_LOADVALUEMAP_OFFSET UNITYSDK_OFFSET(0xA957110)
#define MIHOYO_HYG_LOADMANAGER_GET_MEDIUMLOADPERCENT_OFFSET UNITYSDK_OFFSET(0xA957610)
#define MIHOYO_HYG_LOADMANAGER_GET_SHOWINGCENTERBLOCKINDEX_OFFSET UNITYSDK_OFFSET(0xA951CC0)
#define MIHOYO_HYG_LOADMANAGER_GET_SHOWINGLOADBLOCKS_OFFSET UNITYSDK_OFFSET(0xA950F40)
#define MIHOYO_HYG_LOADMANAGER_GET_VISUALIZERSROOT_OFFSET UNITYSDK_OFFSET(0xA94ED30)
#define MIHOYO_HYG_LOADMANAGER_HIDEALLBLOCKS_OFFSET UNITYSDK_OFFSET(0xA955070)
#define MIHOYO_HYG_LOADMANAGER_HIDEBLOCKINTERNAL_OFFSET UNITYSDK_OFFSET(0xA955490)
#define MIHOYO_HYG_LOADMANAGER_INITFROMGAMESCENEPREPARATION_OFFSET UNITYSDK_OFFSET(0xA952470)
#define MIHOYO_HYG_LOADMANAGER_ISENTITYINOVERLOADEDBLOCKS_OFFSET UNITYSDK_OFFSET(0xA951610)
#define MIHOYO_HYG_LOADMANAGER_LOADBLOCKINDEXTOENTITYCELL_OFFSET UNITYSDK_OFFSET(0xA9521B0)
#define MIHOYO_HYG_LOADMANAGER_LOADBLOCKINDEXTOTILEINDEX_OFFSET UNITYSDK_OFFSET(0xA951FA0)
#define MIHOYO_HYG_LOADMANAGER_MODIFYLOADVALUEINTERNAL_OFFSET UNITYSDK_OFFSET(0xA94EF80)
#define MIHOYO_HYG_LOADMANAGER_REFRESHBLOCKVISUALIZER_OFFSET UNITYSDK_OFFSET(0xA956890)
#define MIHOYO_HYG_LOADMANAGER_REFRESHHIGHLOADBLOCKS_OFFSET UNITYSDK_OFFSET(0xA9560F0)
#define MIHOYO_HYG_LOADMANAGER_REMOVELOADINTERNAL_OFFSET UNITYSDK_OFFSET(0xA950BD0)
#define MIHOYO_HYG_LOADMANAGER_REMOVELOAD_OFFSET UNITYSDK_OFFSET(0xA9506A0)
#define MIHOYO_HYG_LOADMANAGER_RETURNBLOCKVISUALIZER_OFFSET UNITYSDK_OFFSET(0xA951CD0)
#define MIHOYO_HYG_LOADMANAGER_SHOWBLOCKINTERNAL_OFFSET UNITYSDK_OFFSET(0xA951440)
#define MIHOYO_HYG_LOADMANAGER_TILEINDEXTOLOADBLOCKINDEX_OFFSET UNITYSDK_OFFSET(0xA957120)
#define MIHOYO_HYG_LOADMANAGER_TILEPOSITIONTOLOADBLOCKPOSITION_OFFSET UNITYSDK_OFFSET(0xA951C60)
#define MIHOYO_HYG_LOADMANAGER_TRYGETBLOCKOVERLAP_OFFSET UNITYSDK_OFFSET(0xA94F840)
#define MIHOYO_HYG_LOADMANAGER_TRYWALKTOBUILTINPLANE_OFFSET UNITYSDK_OFFSET(0xA9508F0)
#define MIHOYO_HYG_LOADMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xA955FF0)
#define MIHOYO_HYG_LOADMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA950E50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LoadManager_TypeDefinitionIndex = 3646;

	class LoadManager
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>** StaticGet__overloadedBlocks()
		{
			return (::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(LoadManager_TypeDefinitionIndex)->GetStaticField(0x6248, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Single>** StaticGet__batchLoadAccumulator()
		{
			return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(LoadManager_TypeDefinitionIndex)->GetStaticField(0x6250, 2);
		}
		static ::UnityEngine::Color* StaticGet_EmptyLoadColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(LoadManager_TypeDefinitionIndex)->GetStaticField(0x2DC4, 1);
		}
		static ::miHoYo::HYG::Tile::TVector2Int* StaticGet_InvalidBlockIndex()
		{
			return (::miHoYo::HYG::Tile::TVector2Int*)Il2CppClass::FromTypeDefinitionIndex(LoadManager_TypeDefinitionIndex)->GetStaticField(0x2DD4, 1);
		}
		static ::System::Single* StaticGet__mediumPercent()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(LoadManager_TypeDefinitionIndex)->GetStaticField(0x2DDC, 1);
		}
		static ::System::Int32* StaticGet__loadValueLimit()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LoadManager_TypeDefinitionIndex)->GetStaticField(0x2DE0, 1);
		}
		static ::UnityEngine::Color* StaticGet_FullLoadColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(LoadManager_TypeDefinitionIndex)->GetStaticField(0x2DE4, 1);
		}
		// static const ::System::UInt32 BlockSplitSize = 0x20; // 0x0
		// static const ::System::Single BlockSplitSizeFloat; // 0x0
		// static const ::System::Int32 MaxPlaneParentWalkDepth = 0x8; // 0x0
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::LoadValueData>* _loadValueMap; // 0x20
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::B2B4FB3D2CA579FD*>* curShowingBlocks; // 0x28
		::System::Collections::Generic::Stack_1<::B2B4FB3D2CA579FD*>* visualizerPool; // 0x30
		::UnityEngine::Transform* _visualizersRoot; // 0x38
		::miHoYo::HYG::Tile::TVector2Int showingCenterBlockIndex; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER__CCTOR_OFFSET))();
		}

		::UnityEngine::Transform* get_VisualizersRoot()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GET_VISUALIZERSROOT_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TVector2Int GetBlockIndex(::UnityEngine::Vector3 A1B6624EDD6BB55A)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETBLOCKINDEX_OFFSET))(this, A1B6624EDD6BB55A);
		}

		::System::Void ModifyLoadValueInternal(::AB6187DF04364891 AB86B43DFE29D347, ::System::Single F8F66153C3DD5A32, ::System::Single AD5AFC89DFD87C9E, ::System::Boolean B5EBDFE9F3086446)
		{
			return ((::System::Void(*)(::PVOID, ::AB6187DF04364891, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_MODIFYLOADVALUEINTERNAL_OFFSET))(this, AB86B43DFE29D347, F8F66153C3DD5A32, AD5AFC89DFD87C9E, B5EBDFE9F3086446);
		}

		::System::Single GetLoadValue(::UnityEngine::Vector2Int A1B7FB4337C73E07)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETLOADVALUE_OFFSET))(this, A1B7FB4337C73E07);
		}

		::B2B4FB3D2CA579FD* FetchBlockVisualizer()
		{
			return ((::B2B4FB3D2CA579FD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_FETCHBLOCKVISUALIZER_OFFSET))(this);
		}

		static ::System::Boolean TryGetBlockOverlap(::UnityEngine::Rect A4839AC50D3D9F80, ::System::Int32 E727661ABE013323, ::System::Int32 E0828CEA467CE657, ::UnityEngine::Rect& E8FA0BD0030DD9F1)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_TRYGETBLOCKOVERLAP_OFFSET))(A4839AC50D3D9F80, E727661ABE013323, E0828CEA467CE657, E8FA0BD0030DD9F1);
		}

		::System::Boolean CheckPlacementValid(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E62C1B34D842FE46)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_CHECKPLACEMENTVALID_OFFSET))(this, F6F32CF7A4B970B5, E62C1B34D842FE46);
		}

		::System::Void RemoveLoad(::AB6187DF04364891 AB86B43DFE29D347, ::System::Single F8F66153C3DD5A32, ::System::Boolean B5EBDFE9F3086446)
		{
			return ((::System::Void(*)(::PVOID, ::AB6187DF04364891, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_REMOVELOAD_OFFSET))(this, AB86B43DFE29D347, F8F66153C3DD5A32, B5EBDFE9F3086446);
		}

		::System::Single GetLoadValue_1(::UnityEngine::Vector2 A1B7FB4337C73E07)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETLOADVALUE_1_OFFSET))(this, A1B7FB4337C73E07);
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::B2B4FB3D2CA579FD*>* get_ShowingLoadBlocks()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::B2B4FB3D2CA579FD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GET_SHOWINGLOADBLOCKS_OFFSET))(this);
		}

		::System::Single GetLoadValue_2(::UnityEngine::Vector3 A1B6624EDD6BB55A)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETLOADVALUE_2_OFFSET))(this, A1B6624EDD6BB55A);
		}

		::System::Int32 CollectOverloadedBlocks(::System::Collections::Generic::List_1<::FA5023590B60FCC9>* E85F03E480533AF4, ::System::Int32 F2B2B9940910252A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::FA5023590B60FCC9>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_COLLECTOVERLOADEDBLOCKS_OFFSET))(this, E85F03E480533AF4, F2B2B9940910252A);
		}

		::System::Void ShowBlockInternal(::miHoYo::HYG::Tile::TVector2Int B38FB496EDA2C9D7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_SHOWBLOCKINTERNAL_OFFSET))(this, B38FB496EDA2C9D7);
		}

		static ::System::Boolean IsEntityInOverloadedBlocks(::AB6187DF04364891 B7CB9D3E6D0D8692)
		{
			return ((::System::Boolean(*)(::AB6187DF04364891))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_ISENTITYINOVERLOADEDBLOCKS_OFFSET))(B7CB9D3E6D0D8692);
		}

		::System::Void AddLoad(::AB6187DF04364891 AB86B43DFE29D347, ::System::Single F8F66153C3DD5A32, ::System::Boolean B5EBDFE9F3086446)
		{
			return ((::System::Void(*)(::PVOID, ::AB6187DF04364891, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_ADDLOAD_OFFSET))(this, AB86B43DFE29D347, F8F66153C3DD5A32, B5EBDFE9F3086446);
		}

		static ::miHoYo::HYG::Tile::TVector2 TilePositionToLoadBlockPosition(::miHoYo::HYG::Tile::TVector2 B0F17FE101E6BC07)
		{
			return ((::miHoYo::HYG::Tile::TVector2(*)(::miHoYo::HYG::Tile::TVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_TILEPOSITIONTOLOADBLOCKPOSITION_OFFSET))(B0F17FE101E6BC07);
		}

		::miHoYo::HYG::Tile::TVector2Int get_ShowingCenterBlockIndex()
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GET_SHOWINGCENTERBLOCKINDEX_OFFSET))(this);
		}

		static ::System::Single GetLoadInBlockByOverlap(::UnityEngine::Rect A4839AC50D3D9F80, ::System::Int32 E727661ABE013323, ::System::Int32 E0828CEA467CE657, ::System::Single F8F66153C3DD5A32)
		{
			return ((::System::Single(*)(::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETLOADINBLOCKBYOVERLAP_OFFSET))(A4839AC50D3D9F80, E727661ABE013323, E0828CEA467CE657, F8F66153C3DD5A32);
		}

		::System::Void ReturnBlockVisualizer(::B2B4FB3D2CA579FD* B65FA752228AD942)
		{
			return ((::System::Void(*)(::PVOID, ::B2B4FB3D2CA579FD*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_RETURNBLOCKVISUALIZER_OFFSET))(this, B65FA752228AD942);
		}

		::System::Single GetEntityLoadValue(::System::UInt64 FFD02C3754DD2B09, ::System::UInt32 A798D77589A1327C, ::System::UInt32 E6278FC1851FE25D)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETENTITYLOADVALUE_OFFSET))(this, FFD02C3754DD2B09, A798D77589A1327C, E6278FC1851FE25D);
		}

		static ::miHoYo::HYG::Tile::TVector2Int LoadBlockIndexToTileIndex(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_LOADBLOCKINDEXTOTILEINDEX_OFFSET))(F38CEBF9E63719B8);
		}

		static ::System::Int32 get_LoadValueLimit()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GET_LOADVALUELIMIT_OFFSET))();
		}

		::System::Single GetFinalLoadValue(::UnityEngine::Vector2 A1B7FB4337C73E07)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETFINALLOADVALUE_OFFSET))(this, A1B7FB4337C73E07);
		}

		static ::UnityEngine::Vector2Int LoadBlockIndexToEntityCell(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
		{
			return ((::UnityEngine::Vector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_LOADBLOCKINDEXTOENTITYCELL_OFFSET))(F38CEBF9E63719B8);
		}

		::System::Single GetLoadValue_3(::miHoYo::HYG::Tile::TVector2Int A1B7FB4337C73E07)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETLOADVALUE_3_OFFSET))(this, A1B7FB4337C73E07);
		}

		::System::Single GetSingleLoadValue(::System::UInt32 A798D77589A1327C, ::System::UInt32 E6278FC1851FE25D)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETSINGLELOADVALUE_OFFSET))(this, A798D77589A1327C, E6278FC1851FE25D);
		}

		::System::Single GetFinalLoadValue_1(::UnityEngine::Vector2Int A1B7FB4337C73E07)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETFINALLOADVALUE_1_OFFSET))(this, A1B7FB4337C73E07);
		}

		::System::Void InitFromGameScenePreparation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_INITFROMGAMESCENEPREPARATION_OFFSET))(this);
		}

		::System::Single GetFinalLoadValue_2(::miHoYo::HYG::Tile::TVector2Int A1B7FB4337C73E07)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETFINALLOADVALUE_2_OFFSET))(this, A1B7FB4337C73E07);
		}

		::System::Boolean CheckPlacementValid_1(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector2Int>* A68E05EFB6A15498)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_CHECKPLACEMENTVALID_1_OFFSET))(this, F6F32CF7A4B970B5, A68E05EFB6A15498);
		}

		::System::Single GetFinalLoadValueByBlockIndex(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETFINALLOADVALUEBYBLOCKINDEX_OFFSET))(this, F38CEBF9E63719B8);
		}

		::System::Void AddLoadInternal(::AB6187DF04364891 AB86B43DFE29D347, ::System::Single F8F66153C3DD5A32, ::System::Boolean B5EBDFE9F3086446)
		{
			return ((::System::Void(*)(::PVOID, ::AB6187DF04364891, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_ADDLOADINTERNAL_OFFSET))(this, AB86B43DFE29D347, F8F66153C3DD5A32, B5EBDFE9F3086446);
		}

		::miHoYo::HYG::Tile::TVector2Int GetBlockIndex_1(::UnityEngine::Vector2Int A1B7FB4337C73E07)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETBLOCKINDEX_1_OFFSET))(this, A1B7FB4337C73E07);
		}

		::miHoYo::HYG::Tile::TVector2Int GetBlockIndex_2(::miHoYo::HYG::Tile::TVector2Int A1B7FB4337C73E07)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETBLOCKINDEX_2_OFFSET))(this, A1B7FB4337C73E07);
		}

		::System::Boolean GetRootGridTransform(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::AB6187DF04364891& B7CB9D3E6D0D8692)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::AB6187DF04364891&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETROOTGRIDTRANSFORM_OFFSET))(this, F6F32CF7A4B970B5, B7CB9D3E6D0D8692);
		}

		::miHoYo::HYG::Tile::TVector2Int GetBlockIndex_3(::UnityEngine::Vector2 A1B7FB4337C73E07)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETBLOCKINDEX_3_OFFSET))(this, A1B7FB4337C73E07);
		}

		static ::miHoYo::HYG::Tile::TVector2Int EntityCellToLoadBlockIndex(::UnityEngine::Vector2Int B080566BB70D9E6E)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_ENTITYCELLTOLOADBLOCKINDEX_OFFSET))(B080566BB70D9E6E);
		}

		::System::Single GetLoadValueByBlockIndex(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETLOADVALUEBYBLOCKINDEX_OFFSET))(this, F38CEBF9E63719B8);
		}

		::System::Void ClearBlockVisualizerPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_CLEARBLOCKVISUALIZERPOOL_OFFSET))(this);
		}

		::System::Boolean CheckBatchPlacementValid(::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper>* E473E13463EAB478, ::System::Collections::Generic::IList_1<::System::Boolean>* ACD52047D083C828)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper>*, ::System::Collections::Generic::IList_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_CHECKBATCHPLACEMENTVALID_OFFSET))(this, E473E13463EAB478, ACD52047D083C828);
		}

		::System::Single GetFinalLoadValue_3(::UnityEngine::Vector3 A1B6624EDD6BB55A)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETFINALLOADVALUE_3_OFFSET))(this, A1B6624EDD6BB55A);
		}

		::System::Boolean CheckPlacementValid_2(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_CHECKPLACEMENTVALID_2_OFFSET))(this, F6F32CF7A4B970B5);
		}

		::System::Void HideAllBlocks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_HIDEALLBLOCKS_OFFSET))(this);
		}

		::System::Boolean CanAddLoadWithinLimit(::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::UnityEngine::Vector2Int F0C4195D45FF4AC5, ::miHoYo::HYG::FaceDir BCE7ABB9696C7107, ::System::Single F8F66153C3DD5A32)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_CANADDLOADWITHINLIMIT_OFFSET))(this, FFBD0A9F04687CA3, F0C4195D45FF4AC5, BCE7ABB9696C7107, F8F66153C3DD5A32);
		}

		::System::Void HideBlockInternal(::miHoYo::HYG::Tile::TVector2Int B38FB496EDA2C9D7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_HIDEBLOCKINTERNAL_OFFSET))(this, B38FB496EDA2C9D7);
		}

		::System::Void ClearAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_CLEARALL_OFFSET))(this);
		}

		::System::Void GetEntityLoadValueMap(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Single>* AE1744973140DC68)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETENTITYLOADVALUEMAP_OFFSET))(this, F6F32CF7A4B970B5, AE1744973140DC68);
		}

		::System::Boolean TryWalkToBuiltInPlane(::AB6187DF04364891& AB86B43DFE29D347, ::System::Boolean B2C4E7D018C1036D)
		{
			return ((::System::Boolean(*)(::PVOID, ::AB6187DF04364891&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_TRYWALKTOBUILTINPLANE_OFFSET))(this, AB86B43DFE29D347, B2C4E7D018C1036D);
		}

		::System::Void RefreshHighLoadBlocks(::System::Single A8E8D677BBC86AF0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_REFRESHHIGHLOADBLOCKS_OFFSET))(this, A8E8D677BBC86AF0);
		}

		::System::Void RemoveLoadInternal(::AB6187DF04364891 AB86B43DFE29D347, ::System::Single F8F66153C3DD5A32, ::System::Boolean B5EBDFE9F3086446)
		{
			return ((::System::Void(*)(::PVOID, ::AB6187DF04364891, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_REMOVELOADINTERNAL_OFFSET))(this, AB86B43DFE29D347, F8F66153C3DD5A32, B5EBDFE9F3086446);
		}

		::System::Void RefreshBlockVisualizer(::UnityEngine::Vector2 B080566BB70D9E6E, ::System::Boolean B48561A939EC3D81)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_REFRESHBLOCKVISUALIZER_OFFSET))(this, B080566BB70D9E6E, B48561A939EC3D81);
		}

		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::LoadValueData>* get_LoadValueMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::LoadValueData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GET_LOADVALUEMAP_OFFSET))(this);
		}

		static ::miHoYo::HYG::Tile::TVector2Int TileIndexToLoadBlockIndex(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_TILEINDEXTOLOADBLOCKINDEX_OFFSET))(B63470F42D29D652);
		}

		::UnityEngine::Color GetLoadColor(::miHoYo::HYG::Tile::TVector2Int B38FB496EDA2C9D7)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GETLOADCOLOR_OFFSET))(this, B38FB496EDA2C9D7);
		}

		static ::System::Single get_MediumLoadPercent()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADMANAGER_GET_MEDIUMLOADPERCENT_OFFSET))();
		}
	};
}
