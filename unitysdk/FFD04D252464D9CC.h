#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WeatherBasicType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEffectSeasonCfg.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define FFD04D252464D9CC_AC412BEE785C1716_OFFSET UNITYSDK_OFFSET(0xC5B96B0)
#define FFD04D252464D9CC_B33B98458E07EA57_OFFSET UNITYSDK_OFFSET(0xC5B9A40)
#define FFD04D252464D9CC_EB43415C0D318B1E_OFFSET UNITYSDK_OFFSET(0xC5B9B50)
#define FFD04D252464D9CC_ED54724684747EA4_OFFSET UNITYSDK_OFFSET(0xC5B8E80)
#define FFD04D252464D9CC_EEE9DEFC56EA9A02_OFFSET UNITYSDK_OFFSET(0xC5B9B70)
#define FFD04D252464D9CC__CTOR_OFFSET UNITYSDK_OFFSET(0xC5B97E0)

inline static constexpr unsigned int FFD04D252464D9CC_TypeDefinitionIndex = 13337;

struct alignas(8) FFD04D252464D9CC
{
	::System::UInt32 A798D77589A1327C; // 0x10
	::System::UInt32 BD5CF7463C9B25C3; // 0x14
	::System::String* B20DB78B34AB8986; // 0x18
	::System::String* AEE023C11808A83F; // 0x20
	::System::UInt32 A1376A5FDAD0C617; // 0x28
	::System::Byte _padding0[0x4];
	::Il2CppArray<::Proto::WeatherBasicType>* E71759CAD646AAC4; // 0x30

	::System::Void _ctor(::miHoYo::HYG::ExcelData::BEffectSeasonCfg A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BEffectSeasonCfg))((::PBYTE)hIl2Cpp + FFD04D252464D9CC__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	static ::Il2CppArray<::Proto::WeatherBasicType>* ED54724684747EA4(::System::Collections::Generic::IEnumerable_1<::System::String*>* E7C1D0BBB50E7BB7)
	{
		return ((::Il2CppArray<::Proto::WeatherBasicType>*(*)(::System::Collections::Generic::IEnumerable_1<::System::String*>*))((::PBYTE)hIl2Cpp + FFD04D252464D9CC_ED54724684747EA4_OFFSET))(E7C1D0BBB50E7BB7);
	}

	::System::Boolean B33B98458E07EA57(::Proto::WeatherBasicType B4823538B5F58035)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::WeatherBasicType))((::PBYTE)hIl2Cpp + FFD04D252464D9CC_B33B98458E07EA57_OFFSET))(this, B4823538B5F58035);
	}

	::System::Boolean EB43415C0D318B1E()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFD04D252464D9CC_EB43415C0D318B1E_OFFSET))(this);
	}

	static ::System::Boolean AC412BEE785C1716(::System::String* E65F6A9A75329EE3, ::Proto::WeatherBasicType& B4823538B5F58035)
	{
		return ((::System::Boolean(*)(::System::String*, ::Proto::WeatherBasicType&))((::PBYTE)hIl2Cpp + FFD04D252464D9CC_AC412BEE785C1716_OFFSET))(E65F6A9A75329EE3, B4823538B5F58035);
	}

	static ::System::String* EEE9DEFC56EA9A02(::System::String* E65F6A9A75329EE3)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + FFD04D252464D9CC_EEE9DEFC56EA9A02_OFFSET))(E65F6A9A75329EE3);
	}
};
