#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ReportEncounterNpcRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_REPORTENCOUNTERNPC_AFD06F8FA3BAC82A_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xCD1DCF0)
#define MIHOYO_HYG_PERFORMANCE_REPORTENCOUNTERNPC_AFD06F8FA3BAC82A__CTOR_OFFSET UNITYSDK_OFFSET(0xCD1DC20)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ReportEncounterNpc_AFD06F8FA3BAC82A_TypeDefinitionIndex = 16099;

	class ReportEncounterNpc_AFD06F8FA3BAC82A : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_REPORTENCOUNTERNPC_AFD06F8FA3BAC82A__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::Proto::ReportEncounterNpcRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportEncounterNpcRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_REPORTENCOUNTERNPC_AFD06F8FA3BAC82A_ABBFE588A89A454F_OFFSET))(this, B211F7802949BF11);
		}
	};
}
