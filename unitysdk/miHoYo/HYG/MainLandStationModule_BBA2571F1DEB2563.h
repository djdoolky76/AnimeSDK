#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AddStationSouvenirRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_MAINLANDSTATIONMODULE_BBA2571F1DEB2563_A7358753B2A91951_OFFSET UNITYSDK_OFFSET(0xA9EB080)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_BBA2571F1DEB2563__CTOR_OFFSET UNITYSDK_OFFSET(0xA9EA830)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MainLandStationModule_BBA2571F1DEB2563_TypeDefinitionIndex = 503;

	class MainLandStationModule_BBA2571F1DEB2563 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_BBA2571F1DEB2563__CTOR_OFFSET))(this);
		}

		::System::Void A7358753B2A91951(::Proto::AddStationSouvenirRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddStationSouvenirRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_BBA2571F1DEB2563_A7358753B2A91951_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
