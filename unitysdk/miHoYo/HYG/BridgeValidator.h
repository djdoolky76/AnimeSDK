#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BF8A2D72801BC08B_FailReason.h"
#include "unitysdk/miHoYo/HYG/Tile/TerrainTileCornerType.h"
#include "unitysdk/miHoYo/HYG/GridEntityValidator.h"
#include "unitysdk/BF8A2D72801BC08B_BD8F3CA1A3A7993F.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_BRIDGEVALIDATOR_A024FDC605D24ABE_OFFSET UNITYSDK_OFFSET(0xA75E990)
#define MIHOYO_HYG_BRIDGEVALIDATOR_A40F6ACE06EFE131_OFFSET UNITYSDK_OFFSET(0xA75DFE0)
#define MIHOYO_HYG_BRIDGEVALIDATOR_A473CBB8121AB3DD_OFFSET UNITYSDK_OFFSET(0xA75E1E0)
#define MIHOYO_HYG_BRIDGEVALIDATOR_A74A3D69E98C08B6_OFFSET UNITYSDK_OFFSET(0xA760090)
#define MIHOYO_HYG_BRIDGEVALIDATOR_ABB9E5806148A445_OFFSET UNITYSDK_OFFSET(0xA760AC0)
#define MIHOYO_HYG_BRIDGEVALIDATOR_B721695A8B241E3F_OFFSET UNITYSDK_OFFSET(0xA7605C0)
#define MIHOYO_HYG_BRIDGEVALIDATOR_B9AC34BFEF3E2C45_OFFSET UNITYSDK_OFFSET(0xA7603D0)
#define MIHOYO_HYG_BRIDGEVALIDATOR_BD67EEBCE8CBC03E_OFFSET UNITYSDK_OFFSET(0xA75FAC0)
#define MIHOYO_HYG_BRIDGEVALIDATOR_E3CFC0430B6F31B7_OFFSET UNITYSDK_OFFSET(0xA75F2A0)
#define MIHOYO_HYG_BRIDGEVALIDATOR_F006B1D1A6190B07_OFFSET UNITYSDK_OFFSET(0xA760EA0)
#define MIHOYO_HYG_BRIDGEVALIDATOR_FA3E2306096DD8F5_OFFSET UNITYSDK_OFFSET(0xA75F9D0)
#define MIHOYO_HYG_BRIDGEVALIDATOR_FAF0E679DA03EDC9_OFFSET UNITYSDK_OFFSET(0xA760CB0)
#define MIHOYO_HYG_BRIDGEVALIDATOR_FF690F8B080BD9F2_OFFSET UNITYSDK_OFFSET(0xA75FCE0)
#define MIHOYO_HYG_BRIDGEVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA761400)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BridgeValidator_TypeDefinitionIndex = 2908;

	class BridgeValidator : public ::miHoYo::HYG::GridEntityValidator
	{
	public:
		::System::String* E3723E88CB8D9CDC; // 0x30
		::System::Int32 transitionPartLength; // 0x38
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TerrainTileCornerType>* validTransitionPartTileCorners; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TerrainTileCornerType>* validMiddlePartTileCorners; // 0x48
		::System::Boolean middlePartRequireLowerElevation; // 0x50
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::HashSet_1<::System::Byte>* FF268DE7CDA47EBD; // 0x58
		::System::Collections::Generic::HashSet_1<::System::Byte>* B5688C2F319BE606; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEVALIDATOR__CTOR_OFFSET))(this);
		}

		::System::Void A40F6ACE06EFE131(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Collections::Generic::List_1<::System::Object*>*, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEVALIDATOR_A40F6ACE06EFE131_OFFSET))(this, F6F32CF7A4B970B5, E8913F940382AB11, B8B6BC1DE267FBED);
		}

		static ::System::Boolean FA3E2306096DD8F5(::UnityEngine::Vector2Int ED5DAD3D97B5AF89, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::System::Int32 E4D3FB8E302DDCF9, ::System::Collections::Generic::HashSet_1<::System::Byte>* FE5A621F02C43407, ::BF8A2D72801BC08B_FailReason& F2E2034DE487BF88)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2Int, ::miHoYo::HYG::Tile::TGridCtrl*, ::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Byte>*, ::BF8A2D72801BC08B_FailReason&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEVALIDATOR_FA3E2306096DD8F5_OFFSET))(ED5DAD3D97B5AF89, F40299133D2841E7, E4D3FB8E302DDCF9, FE5A621F02C43407, F2E2034DE487BF88);
		}

		::System::Boolean FF690F8B080BD9F2(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::System::Byte& ACADCADDFF5EB0BC)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::Tile::TGridCtrl*, ::System::Byte&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEVALIDATOR_FF690F8B080BD9F2_OFFSET))(this, F6F32CF7A4B970B5, F40299133D2841E7, ACADCADDFF5EB0BC);
		}

		::System::Void B9AC34BFEF3E2C45()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEVALIDATOR_B9AC34BFEF3E2C45_OFFSET))(this);
		}

		::System::Boolean B721695A8B241E3F(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::System::Byte& E4D3FB8E302DDCF9)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::Tile::TGridCtrl*, ::System::Byte&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEVALIDATOR_B721695A8B241E3F_OFFSET))(this, F6F32CF7A4B970B5, F40299133D2841E7, E4D3FB8E302DDCF9);
		}

		::System::Boolean FAF0E679DA03EDC9(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F B8B6BC1DE267FBED)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::BF8A2D72801BC08B_BD8F3CA1A3A7993F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEVALIDATOR_FAF0E679DA03EDC9_OFFSET))(this, F6F32CF7A4B970B5, B8B6BC1DE267FBED);
		}

		static ::System::Boolean A74A3D69E98C08B6(::UnityEngine::Vector2Int ED5DAD3D97B5AF89, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::System::Nullable_1<::System::Int32> F67390333BB0B87D, ::System::Byte& F18A117613B41132, ::BF8A2D72801BC08B_FailReason& F2E2034DE487BF88)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2Int, ::miHoYo::HYG::Tile::TGridCtrl*, ::System::Nullable_1<::System::Int32>, ::System::Byte&, ::BF8A2D72801BC08B_FailReason&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEVALIDATOR_A74A3D69E98C08B6_OFFSET))(ED5DAD3D97B5AF89, F40299133D2841E7, F67390333BB0B87D, F18A117613B41132, F2E2034DE487BF88);
		}

		::System::Boolean F006B1D1A6190B07(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::System::Byte& E4D3FB8E302DDCF9)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::Tile::TGridCtrl*, ::System::Byte&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEVALIDATOR_F006B1D1A6190B07_OFFSET))(this, F6F32CF7A4B970B5, F40299133D2841E7, E4D3FB8E302DDCF9);
		}

		::System::Void E3CFC0430B6F31B7(::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::System::Byte& E4D3FB8E302DDCF9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::Tile::TGridCtrl*, ::System::Byte&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEVALIDATOR_E3CFC0430B6F31B7_OFFSET))(this, E8913F940382AB11, F6F32CF7A4B970B5, F40299133D2841E7, E4D3FB8E302DDCF9);
		}

		::System::Void ABB9E5806148A445()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEVALIDATOR_ABB9E5806148A445_OFFSET))(this);
		}

		::System::Void A473CBB8121AB3DD(::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::System::Byte& ACADCADDFF5EB0BC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::Tile::TGridCtrl*, ::System::Byte&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEVALIDATOR_A473CBB8121AB3DD_OFFSET))(this, E8913F940382AB11, F6F32CF7A4B970B5, F40299133D2841E7, ACADCADDFF5EB0BC);
		}

		static ::System::Boolean BD67EEBCE8CBC03E(::UnityEngine::Vector2Int ED5DAD3D97B5AF89, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::System::Int32 E4D3FB8E302DDCF9, ::System::Collections::Generic::HashSet_1<::System::Byte>* FE5A621F02C43407, ::BF8A2D72801BC08B_FailReason& F2E2034DE487BF88)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2Int, ::miHoYo::HYG::Tile::TGridCtrl*, ::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Byte>*, ::BF8A2D72801BC08B_FailReason&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEVALIDATOR_BD67EEBCE8CBC03E_OFFSET))(ED5DAD3D97B5AF89, F40299133D2841E7, E4D3FB8E302DDCF9, FE5A621F02C43407, F2E2034DE487BF88);
		}

		::System::Void A024FDC605D24ABE(::System::Collections::Generic::List_1<::System::Object*>* E8913F940382AB11, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::System::Byte& E4D3FB8E302DDCF9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::Tile::TGridCtrl*, ::System::Byte&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRIDGEVALIDATOR_A024FDC605D24ABE_OFFSET))(this, E8913F940382AB11, F6F32CF7A4B970B5, F40299133D2841E7, E4D3FB8E302DDCF9);
		}
	};
}
