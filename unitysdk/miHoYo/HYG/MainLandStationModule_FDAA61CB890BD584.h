#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AddStationSouvenirRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_MAINLANDSTATIONMODULE_FDAA61CB890BD584_EC574EC29E5EBA93_OFFSET UNITYSDK_OFFSET(0xA9EB0C0)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_FDAA61CB890BD584__CTOR_OFFSET UNITYSDK_OFFSET(0xA9EA2C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MainLandStationModule_FDAA61CB890BD584_TypeDefinitionIndex = 504;

	class MainLandStationModule_FDAA61CB890BD584 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_FDAA61CB890BD584__CTOR_OFFSET))(this);
		}

		::System::Void EC574EC29E5EBA93(::Proto::AddStationSouvenirRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddStationSouvenirRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_FDAA61CB890BD584_EC574EC29E5EBA93_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
