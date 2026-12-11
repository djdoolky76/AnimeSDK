#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TakeStationGiftRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_MAINLANDSTATIONMODULE_A73DCB2286728D69_AB45C9EB40D5AD06_OFFSET UNITYSDK_OFFSET(0xA9EB040)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_A73DCB2286728D69__CTOR_OFFSET UNITYSDK_OFFSET(0xA9EAD70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MainLandStationModule_A73DCB2286728D69_TypeDefinitionIndex = 502;

	class MainLandStationModule_A73DCB2286728D69 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_A73DCB2286728D69__CTOR_OFFSET))(this);
		}

		::System::Void AB45C9EB40D5AD06(::Proto::TakeStationGiftRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationGiftRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_A73DCB2286728D69_AB45C9EB40D5AD06_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
