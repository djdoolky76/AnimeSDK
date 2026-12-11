#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PutStationGiftRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_MAINLANDSTATIONMODULE_EED8FA0F5A8456DD_AACB9841EB5CC5E1_OFFSET UNITYSDK_OFFSET(0xA9EB000)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_EED8FA0F5A8456DD__CTOR_OFFSET UNITYSDK_OFFSET(0xA9E8B00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MainLandStationModule_EED8FA0F5A8456DD_TypeDefinitionIndex = 501;

	class MainLandStationModule_EED8FA0F5A8456DD : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_EED8FA0F5A8456DD__CTOR_OFFSET))(this);
		}

		::System::Void AACB9841EB5CC5E1(::Proto::PutStationGiftRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PutStationGiftRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_EED8FA0F5A8456DD_AACB9841EB5CC5E1_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
