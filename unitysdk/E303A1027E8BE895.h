#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E303A1027E8BE895_EntitySmoothShakeType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"

namespace SmoothShakePro { class ShakeBasePreset; }
namespace UnityEngine { class GameObject; }

#define E303A1027E8BE895_AFCADA83B186308F_OFFSET UNITYSDK_OFFSET(0xAB9EB90)
#define E303A1027E8BE895_BF45F9CEBF5C2B8C_1_OFFSET UNITYSDK_OFFSET(0xAB9F230)
#define E303A1027E8BE895_BF45F9CEBF5C2B8C_OFFSET UNITYSDK_OFFSET(0xAB9EEC0)
#define E303A1027E8BE895_F7822AB332C3CA12_OFFSET UNITYSDK_OFFSET(0xAB9F870)

inline static constexpr unsigned int E303A1027E8BE895_TypeDefinitionIndex = 4387;

class E303A1027E8BE895 : public ::System::Object
{
public:
	static ::System::Void AFCADA83B186308F(::UnityEngine::GameObject* A3C2CF5650E378D1, ::System::Boolean E9184B9769C90392)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + E303A1027E8BE895_AFCADA83B186308F_OFFSET))(A3C2CF5650E378D1, E9184B9769C90392);
	}

	static ::System::Void BF45F9CEBF5C2B8C(::UnityEngine::GameObject* A3C2CF5650E378D1, ::SmoothShakePro::ShakeBasePreset* AF64D1F72F963429)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::SmoothShakePro::ShakeBasePreset*))((::PBYTE)hIl2Cpp + E303A1027E8BE895_BF45F9CEBF5C2B8C_OFFSET))(A3C2CF5650E378D1, AF64D1F72F963429);
	}

	static ::System::Void BF45F9CEBF5C2B8C_1(::miHoYo::HYG::ExcelData::BEntityCfg A8159DA8B996FF9B, ::UnityEngine::GameObject* A3C2CF5650E378D1, ::E303A1027E8BE895_EntitySmoothShakeType F64E8ADC51B17558)
	{
		return ((::System::Void(*)(::miHoYo::HYG::ExcelData::BEntityCfg, ::UnityEngine::GameObject*, ::E303A1027E8BE895_EntitySmoothShakeType))((::PBYTE)hIl2Cpp + E303A1027E8BE895_BF45F9CEBF5C2B8C_1_OFFSET))(A8159DA8B996FF9B, A3C2CF5650E378D1, F64E8ADC51B17558);
	}

	static ::System::Void F7822AB332C3CA12(::UnityEngine::GameObject* A3C2CF5650E378D1, ::System::Boolean B36C02EF4C1B3595)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + E303A1027E8BE895_F7822AB332C3CA12_OFFSET))(A3C2CF5650E378D1, B36C02EF4C1B3595);
	}
};
