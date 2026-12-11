#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENSTARMAPDETAIL_E9C4E67555589273_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xBECE850)
#define MIHOYO_HYG_PERFORMANCE_OPENSTARMAPDETAIL_E9C4E67555589273__CTOR_OFFSET UNITYSDK_OFFSET(0xBECE830)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenStarMapDetail_E9C4E67555589273_TypeDefinitionIndex = 11084;

	class OpenStarMapDetail_E9C4E67555589273 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENSTARMAPDETAIL_E9C4E67555589273__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENSTARMAPDETAIL_E9C4E67555589273_ABBFE588A89A454F_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
