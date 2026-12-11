#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }
namespace miHoYo::HYG::Performance { class PerformanceGraph; }
namespace miHoYo::HYG::Performance { class PerformanceNode; }

#define F983393CB0C05884_A78EDDBDC9216758_1_OFFSET UNITYSDK_OFFSET(0xB094B90)
#define F983393CB0C05884_A78EDDBDC9216758_OFFSET UNITYSDK_OFFSET(0xB094A70)
#define F983393CB0C05884_AB866F07EEA444D9_OFFSET UNITYSDK_OFFSET(0xB094E50)
#define F983393CB0C05884_B0BE0C624D5A913A_OFFSET UNITYSDK_OFFSET(0xB094F20)

inline static constexpr unsigned int F983393CB0C05884_TypeDefinitionIndex = 6122;

class F983393CB0C05884 : public ::System::Object
{
public:
	static ::System::Boolean A78EDDBDC9216758(::miHoYo::HYG::Performance::PerformanceNode* B689296A1EA608B3)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Performance::PerformanceNode*))((::PBYTE)hIl2Cpp + F983393CB0C05884_A78EDDBDC9216758_OFFSET))(B689296A1EA608B3);
	}

	static ::System::Boolean A78EDDBDC9216758_1(::miHoYo::HYG::Performance::CfgPerformanceNode* B689296A1EA608B3)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + F983393CB0C05884_A78EDDBDC9216758_1_OFFSET))(B689296A1EA608B3);
	}

	static ::System::Boolean AB866F07EEA444D9(::miHoYo::HYG::Performance::PerformanceGraph* B9480CA17D5C4EE5, ::miHoYo::HYG::Performance::CfgPerformanceNode* B689296A1EA608B3)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Performance::PerformanceGraph*, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + F983393CB0C05884_AB866F07EEA444D9_OFFSET))(B9480CA17D5C4EE5, B689296A1EA608B3);
	}

	static ::System::Boolean B0BE0C624D5A913A(::miHoYo::HYG::Performance::PerformanceGraph* B9480CA17D5C4EE5, ::miHoYo::HYG::Performance::CfgPerformanceNode* B689296A1EA608B3)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Performance::PerformanceGraph*, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + F983393CB0C05884_B0BE0C624D5A913A_OFFSET))(B9480CA17D5C4EE5, B689296A1EA608B3);
	}
};
