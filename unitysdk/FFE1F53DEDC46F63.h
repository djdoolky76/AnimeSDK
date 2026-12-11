#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/BehaviorComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/ProcessFrequency.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities { class MixinConfig; }

#define FFE1F53DEDC46F63_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA07BB60)
#define FFE1F53DEDC46F63_AEECADFF20FD15E9_OFFSET UNITYSDK_OFFSET(0xA07BA70)
#define FFE1F53DEDC46F63_AF9878311BB76F09_OFFSET UNITYSDK_OFFSET(0xA07BF20)
#define FFE1F53DEDC46F63_B2B8E4BE9F0B3706_OFFSET UNITYSDK_OFFSET(0xA07BC00)
#define FFE1F53DEDC46F63_B3828B0614166A5B_OFFSET UNITYSDK_OFFSET(0xA07BC10)
#define FFE1F53DEDC46F63_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA07BD60)
#define FFE1F53DEDC46F63_BF13D59755D6406E_OFFSET UNITYSDK_OFFSET(0xA07BC30)
#define FFE1F53DEDC46F63_E0B9EF2BF78F22BE_OFFSET UNITYSDK_OFFSET(0xA07BA90)
#define FFE1F53DEDC46F63_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xA07BE00)
#define FFE1F53DEDC46F63_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xA07B9D0)
#define FFE1F53DEDC46F63_E9F081FF3081AFDD_OFFSET UNITYSDK_OFFSET(0xA07C030)
#define FFE1F53DEDC46F63_EBA7A5A362AC51EE_OFFSET UNITYSDK_OFFSET(0xA07BF10)
#define FFE1F53DEDC46F63_EEA9A23125375734_OFFSET UNITYSDK_OFFSET(0xA07BA80)
#define FFE1F53DEDC46F63_F9A2E24550C9AEA1_OFFSET UNITYSDK_OFFSET(0xA07BC20)
#define FFE1F53DEDC46F63__CTOR_OFFSET UNITYSDK_OFFSET(0xA07BB50)

inline static constexpr unsigned int FFE1F53DEDC46F63_TypeDefinitionIndex = 2520;

class FFE1F53DEDC46F63 : public ::miHoYo::HYG::Entities::BehaviorComponent
{
public:
	::miHoYo::HYG::Entities::MixinConfig* AED1A7CEB22775B2; // 0x50
	::miHoYo::HYG::Entities::ProcessFrequency A714294FAE950E92; // 0x58
	::System::Boolean EE4F37EC3DFED2A3; // 0x59

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFE1F53DEDC46F63__CTOR_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FFE1F53DEDC46F63_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void AEECADFF20FD15E9(::miHoYo::HYG::Entities::MixinConfig* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MixinConfig*))((::PBYTE)hIl2Cpp + FFE1F53DEDC46F63_AEECADFF20FD15E9_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EEA9A23125375734(::miHoYo::HYG::Entities::ProcessFrequency E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ProcessFrequency))((::PBYTE)hIl2Cpp + FFE1F53DEDC46F63_EEA9A23125375734_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E0B9EF2BF78F22BE(::miHoYo::HYG::Entities::MixinConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MixinConfig*))((::PBYTE)hIl2Cpp + FFE1F53DEDC46F63_E0B9EF2BF78F22BE_OFFSET))(this, F060E33C3417F783);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FFE1F53DEDC46F63_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B2B8E4BE9F0B3706(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FFE1F53DEDC46F63_B2B8E4BE9F0B3706_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean B3828B0614166A5B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFE1F53DEDC46F63_B3828B0614166A5B_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::ProcessFrequency F9A2E24550C9AEA1()
	{
		return ((::miHoYo::HYG::Entities::ProcessFrequency(*)(::PVOID))((::PBYTE)hIl2Cpp + FFE1F53DEDC46F63_F9A2E24550C9AEA1_OFFSET))(this);
	}

	::System::Void BF13D59755D6406E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFE1F53DEDC46F63_BF13D59755D6406E_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FFE1F53DEDC46F63_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FFE1F53DEDC46F63_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::miHoYo::HYG::Entities::MixinConfig* EBA7A5A362AC51EE()
	{
		return ((::miHoYo::HYG::Entities::MixinConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFE1F53DEDC46F63_EBA7A5A362AC51EE_OFFSET))(this);
	}

	::System::Void AF9878311BB76F09()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFE1F53DEDC46F63_AF9878311BB76F09_OFFSET))(this);
	}

	::System::Void E9F081FF3081AFDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFE1F53DEDC46F63_E9F081FF3081AFDD_OFFSET))(this);
	}
};
