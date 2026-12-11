#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UpdateStationSouvenirRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_MAINLANDSTATIONMODULE_AC1210A53396AAEF_F72771229292ACD0_OFFSET UNITYSDK_OFFSET(0xA9EB100)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_AC1210A53396AAEF__CTOR_OFFSET UNITYSDK_OFFSET(0xA9E9B90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MainLandStationModule_AC1210A53396AAEF_TypeDefinitionIndex = 505;

	class MainLandStationModule_AC1210A53396AAEF : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_AC1210A53396AAEF__CTOR_OFFSET))(this);
		}

		::System::Void F72771229292ACD0(::Proto::UpdateStationSouvenirRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_AC1210A53396AAEF_F72771229292ACD0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
