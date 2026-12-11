#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class MainSceneCompanionStarRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_ADDSCENECOMPANIONSTAR_A7E776125665EEC9_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xA9F9390)
#define MIHOYO_HYG_PERFORMANCE_ADDSCENECOMPANIONSTAR_A7E776125665EEC9__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F9200)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int AddSceneCompanionStar_A7E776125665EEC9_TypeDefinitionIndex = 543;

	class AddSceneCompanionStar_A7E776125665EEC9 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ADDSCENECOMPANIONSTAR_A7E776125665EEC9__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::Proto::MainSceneCompanionStarRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCompanionStarRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ADDSCENECOMPANIONSTAR_A7E776125665EEC9_ABBFE588A89A454F_OFFSET))(this, B211F7802949BF11);
		}
	};
}
