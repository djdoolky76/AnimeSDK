#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LEVELFLOW_SHOWRECORDCOVER_FE97644DF1D667B4_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xD279590)
#define MIHOYO_HYG_LEVELFLOW_SHOWRECORDCOVER_FE97644DF1D667B4__CTOR_OFFSET UNITYSDK_OFFSET(0xD2794C0)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int ShowRecordCover_FE97644DF1D667B4_TypeDefinitionIndex = 17791;

	class ShowRecordCover_FE97644DF1D667B4 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_SHOWRECORDCOVER_FE97644DF1D667B4__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_SHOWRECORDCOVER_FE97644DF1D667B4_ABBFE588A89A454F_OFFSET))(this);
		}
	};
}
