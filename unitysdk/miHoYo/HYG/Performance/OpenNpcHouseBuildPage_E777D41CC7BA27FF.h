#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class OpenNpcHouseBuildPage; }

#define MIHOYO_HYG_PERFORMANCE_OPENNPCHOUSEBUILDPAGE_E777D41CC7BA27FF_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xD341D80)
#define MIHOYO_HYG_PERFORMANCE_OPENNPCHOUSEBUILDPAGE_E777D41CC7BA27FF__CTOR_OFFSET UNITYSDK_OFFSET(0xD341BF0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenNpcHouseBuildPage_E777D41CC7BA27FF_TypeDefinitionIndex = 18137;

	class OpenNpcHouseBuildPage_E777D41CC7BA27FF : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::Performance::OpenNpcHouseBuildPage* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENNPCHOUSEBUILDPAGE_E777D41CC7BA27FF__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENNPCHOUSEBUILDPAGE_E777D41CC7BA27FF_ABBFE588A89A454F_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
