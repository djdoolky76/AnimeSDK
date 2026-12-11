#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define BEA1D43283CA06D7_AD3A20FFC7C5769E_OFFSET UNITYSDK_OFFSET(0xB14CC00)
#define BEA1D43283CA06D7_B2810D83A5294F4D_OFFSET UNITYSDK_OFFSET(0xB14DB20)
#define BEA1D43283CA06D7_E93E0CCCC270CA9D_OFFSET UNITYSDK_OFFSET(0xB14D8A0)
#define BEA1D43283CA06D7_E99330BB4F49EDD4_OFFSET UNITYSDK_OFFSET(0xB14CB30)
#define BEA1D43283CA06D7_ECF7FDC28811CC60_OFFSET UNITYSDK_OFFSET(0xB14DA40)
#define BEA1D43283CA06D7_EEE1D67C985C2083_OFFSET UNITYSDK_OFFSET(0xB14CA50)
#define BEA1D43283CA06D7_FD8082FB375E3B90_OFFSET UNITYSDK_OFFSET(0xB14D090)
#define BEA1D43283CA06D7_FE38B92D64A3B394_OFFSET UNITYSDK_OFFSET(0xB14D230)
#define BEA1D43283CA06D7_FE6D264B1514A200_OFFSET UNITYSDK_OFFSET(0xB14DD10)

inline static constexpr unsigned int BEA1D43283CA06D7_TypeDefinitionIndex = 6487;

class BEA1D43283CA06D7 : public ::System::Object
{
public:
	// static const ::System::Single B96A06233A9F7032; // 0x0
	// static const ::System::Single ED6484880F4356D6; // 0x0
	// static const ::System::Single E75CF7942807A4D2; // 0x0

	static ::System::Boolean EEE1D67C985C2083(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0)
	{
		return ((::System::Boolean(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BEA1D43283CA06D7_EEE1D67C985C2083_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	static ::System::Single E99330BB4F49EDD4(::System::Single F94EBBF50F4E7D67)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + BEA1D43283CA06D7_E99330BB4F49EDD4_OFFSET))(F94EBBF50F4E7D67);
	}

	static ::System::Void AD3A20FFC7C5769E(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper E233CB17C7E586FD, ::UnityEngine::Vector2Int F79519E2BF183ED7, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* BD0F266B926339FA)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper, ::UnityEngine::Vector2Int, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + BEA1D43283CA06D7_AD3A20FFC7C5769E_OFFSET))(E233CB17C7E586FD, F79519E2BF183ED7, BD0F266B926339FA);
	}

	static ::System::Boolean FD8082FB375E3B90(::System::Single F94EBBF50F4E7D67)
	{
		return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + BEA1D43283CA06D7_FD8082FB375E3B90_OFFSET))(F94EBBF50F4E7D67);
	}

	static ::System::Boolean FE38B92D64A3B394(::miHoYo::HYG::AbstractPlaneData* FDDB768C229FCBF5, ::miHoYo::HYG::AbstractPlaneData* ECB452F11F0B8BF5)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::AbstractPlaneData*, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + BEA1D43283CA06D7_FE38B92D64A3B394_OFFSET))(FDDB768C229FCBF5, ECB452F11F0B8BF5);
	}

	static ::System::Boolean B2810D83A5294F4D(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper E233CB17C7E586FD, ::UnityEngine::Vector2Int F79519E2BF183ED7, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* BD0F266B926339FA)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper, ::UnityEngine::Vector2Int, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + BEA1D43283CA06D7_B2810D83A5294F4D_OFFSET))(E233CB17C7E586FD, F79519E2BF183ED7, BD0F266B926339FA);
	}

	static ::System::Boolean E93E0CCCC270CA9D(::System::Single F94EBBF50F4E7D67)
	{
		return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + BEA1D43283CA06D7_E93E0CCCC270CA9D_OFFSET))(F94EBBF50F4E7D67);
	}

	static ::System::Boolean ECF7FDC28811CC60(::System::Single E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + BEA1D43283CA06D7_ECF7FDC28811CC60_OFFSET))(E195662459BB85EA);
	}

	static ::System::Boolean FE6D264B1514A200(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper E233CB17C7E586FD, ::UnityEngine::Vector2Int F79519E2BF183ED7, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* BD0F266B926339FA)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper, ::UnityEngine::Vector2Int, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + BEA1D43283CA06D7_FE6D264B1514A200_OFFSET))(E233CB17C7E586FD, F79519E2BF183ED7, BD0F266B926339FA);
	}
};
