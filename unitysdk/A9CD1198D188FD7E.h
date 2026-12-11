#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A9CD1198D188FD7E_ExportDirection.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

class B5C88432C86A4F67;
namespace Proto { class SceneBlockData; }
namespace Proto { class SceneBlocksData; }
namespace System { class String; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define A9CD1198D188FD7E_A6574E308F5E3BEF_OFFSET UNITYSDK_OFFSET(0xBB9BEC0)
#define A9CD1198D188FD7E_BB79457965C262E2_OFFSET UNITYSDK_OFFSET(0xBB9C5F0)
#define A9CD1198D188FD7E_E58F4E08F0D87741_OFFSET UNITYSDK_OFFSET(0xBB9BD50)
#define A9CD1198D188FD7E_FAE7069E0C673E64_OFFSET UNITYSDK_OFFSET(0xBB9C7E0)

inline static constexpr unsigned int A9CD1198D188FD7E_TypeDefinitionIndex = 10154;

class A9CD1198D188FD7E : public ::System::Object
{
public:
	static ::System::ValueTuple_2<::System::Int32, ::System::Int32> E58F4E08F0D87741(::B5C88432C86A4F67* B85D74BA09C7BCB4, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::System::String* A74353ACF34BA194, ::System::String* A4F3423591991F72, ::System::String* B8039DB8E6297DDB, ::System::String* F7043D9E8E02CCFE)
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::B5C88432C86A4F67*, ::miHoYo::HYG::Tile::TGridCtrl*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A9CD1198D188FD7E_E58F4E08F0D87741_OFFSET))(B85D74BA09C7BCB4, F40299133D2841E7, A74353ACF34BA194, A4F3423591991F72, B8039DB8E6297DDB, F7043D9E8E02CCFE);
	}

	static ::Proto::SceneBlockData* FAE7069E0C673E64(::B5C88432C86A4F67* B85D74BA09C7BCB4, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8, ::A9CD1198D188FD7E_ExportDirection EB43923D60F530A4)
	{
		return ((::Proto::SceneBlockData*(*)(::B5C88432C86A4F67*, ::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int, ::A9CD1198D188FD7E_ExportDirection))((::PBYTE)hIl2Cpp + A9CD1198D188FD7E_FAE7069E0C673E64_OFFSET))(B85D74BA09C7BCB4, F40299133D2841E7, F38CEBF9E63719B8, EB43923D60F530A4);
	}

	static ::System::Void BB79457965C262E2(::Proto::SceneBlocksData* AB86B43DFE29D347, ::System::String* E3F42F2FBA899471, ::System::String* F8CACADD16D57593)
	{
		return ((::System::Void(*)(::Proto::SceneBlocksData*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A9CD1198D188FD7E_BB79457965C262E2_OFFSET))(AB86B43DFE29D347, E3F42F2FBA899471, F8CACADD16D57593);
	}

	static ::Proto::SceneBlocksData* A6574E308F5E3BEF(::B5C88432C86A4F67* B85D74BA09C7BCB4, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::A9CD1198D188FD7E_ExportDirection EB43923D60F530A4)
	{
		return ((::Proto::SceneBlocksData*(*)(::B5C88432C86A4F67*, ::miHoYo::HYG::Tile::TGridCtrl*, ::A9CD1198D188FD7E_ExportDirection))((::PBYTE)hIl2Cpp + A9CD1198D188FD7E_A6574E308F5E3BEF_OFFSET))(B85D74BA09C7BCB4, F40299133D2841E7, EB43923D60F530A4);
	}
};
