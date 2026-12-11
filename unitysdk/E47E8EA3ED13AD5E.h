#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTSubFlowResult.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceContextBase.h"

class ED73512FE8BC5EF6;
class EF1A1781C2040543;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class PTimelineJob; }
namespace miHoYo::HYG::Performance { class PerformanceGraphInstance; }
namespace miHoYo::HYG::Performance { class PerformanceNode; }

#define E47E8EA3ED13AD5E_A0C509444D86D076_OFFSET UNITYSDK_OFFSET(0xAC31CA0)
#define E47E8EA3ED13AD5E_A56C34C4327D4661_OFFSET UNITYSDK_OFFSET(0xAC32D50)
#define E47E8EA3ED13AD5E_B479BB72E6D8C8F7_OFFSET UNITYSDK_OFFSET(0xAC32810)
#define E47E8EA3ED13AD5E_E12B5BC694D1978B_OFFSET UNITYSDK_OFFSET(0xAC318D0)
#define E47E8EA3ED13AD5E_E820975A42F02F45_OFFSET UNITYSDK_OFFSET(0xAC32AB0)
#define E47E8EA3ED13AD5E_F086102CE9FCBF39_OFFSET UNITYSDK_OFFSET(0xAC32910)
#define E47E8EA3ED13AD5E_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xAC32250)
#define E47E8EA3ED13AD5E_FC786C1502893C33_OFFSET UNITYSDK_OFFSET(0xAC317B0)
#define E47E8EA3ED13AD5E_FF6BC6D423F39660_OFFSET UNITYSDK_OFFSET(0xAC329E0)
#define E47E8EA3ED13AD5E_FFC2CB6A640787C1_OFFSET UNITYSDK_OFFSET(0xAC32B70)
#define E47E8EA3ED13AD5E_FFE0AD6A6BC6894D_OFFSET UNITYSDK_OFFSET(0xAC320D0)
#define E47E8EA3ED13AD5E__CTOR_OFFSET UNITYSDK_OFFSET(0xAC31F50)

inline static constexpr unsigned int E47E8EA3ED13AD5E_TypeDefinitionIndex = 4574;

class E47E8EA3ED13AD5E : public ::miHoYo::HYG::Performance::PerformanceContextBase
{
public:
	::System::Collections::Generic::List_1<::System::UInt64>* B7DCE2F9AAD235EA; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::EF1A1781C2040543*>* E44A7706563E93F5; // 0x20
	::ED73512FE8BC5EF6* F2246248B5BC378A; // 0x28
	::System::Collections::Generic::List_1<::System::UInt64>* F79A19C54D93C41E; // 0x30
	::System::UInt64 FCA85DE74DCB94B5; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E47E8EA3ED13AD5E__CTOR_OFFSET))(this);
	}

	::System::Boolean FC786C1502893C33(::System::UInt64 B7D200D27FFC83EF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E47E8EA3ED13AD5E_FC786C1502893C33_OFFSET))(this, B7D200D27FFC83EF);
	}

	::System::Void E12B5BC694D1978B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E47E8EA3ED13AD5E_E12B5BC694D1978B_OFFSET))(this);
	}

	::System::Void FFE0AD6A6BC6894D(::System::UInt64 B7D200D27FFC83EF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E47E8EA3ED13AD5E_FFE0AD6A6BC6894D_OFFSET))(this, B7D200D27FFC83EF);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single AB2FAA02CDB9C4A6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E47E8EA3ED13AD5E_F2C50CDCC4F7DA5B_OFFSET))(this, AB2FAA02CDB9C4A6);
	}

	::System::Boolean B479BB72E6D8C8F7(::System::UInt64 B7D200D27FFC83EF, ::EF1A1781C2040543*& E8710A9078C57779)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::EF1A1781C2040543*&))((::PBYTE)hIl2Cpp + E47E8EA3ED13AD5E_B479BB72E6D8C8F7_OFFSET))(this, B7D200D27FFC83EF, E8710A9078C57779);
	}

	::System::Void F086102CE9FCBF39(::EF1A1781C2040543* E8710A9078C57779, ::miHoYo::HYG::Performance::PerformanceNode* B689296A1EA608B3)
	{
		return ((::System::Void(*)(::PVOID, ::EF1A1781C2040543*, ::miHoYo::HYG::Performance::PerformanceNode*))((::PBYTE)hIl2Cpp + E47E8EA3ED13AD5E_F086102CE9FCBF39_OFFSET))(this, E8710A9078C57779, B689296A1EA608B3);
	}

	::System::Boolean FF6BC6D423F39660(::EF1A1781C2040543* E8710A9078C57779, ::miHoYo::HYG::Performance::PerformanceNode* B689296A1EA608B3)
	{
		return ((::System::Boolean(*)(::PVOID, ::EF1A1781C2040543*, ::miHoYo::HYG::Performance::PerformanceNode*))((::PBYTE)hIl2Cpp + E47E8EA3ED13AD5E_FF6BC6D423F39660_OFFSET))(this, E8710A9078C57779, B689296A1EA608B3);
	}

	::System::UInt64 E820975A42F02F45(::miHoYo::HYG::Performance::PerformanceNode* B689296A1EA608B3)
	{
		return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceNode*))((::PBYTE)hIl2Cpp + E47E8EA3ED13AD5E_E820975A42F02F45_OFFSET))(this, B689296A1EA608B3);
	}

	::EF1A1781C2040543* FFC2CB6A640787C1(::miHoYo::HYG::Performance::PerformanceGraphInstance* B9480CA17D5C4EE5, ::miHoYo::HYG::Performance::PTimelineJob* A0DDFA0147C89448, ::System::Single B193174D73110F65, ::System::Action_1<::miHoYo::HYG::Performance::PTSubFlowResult>* AEC18BE6D8CEB84C)
	{
		return ((::EF1A1781C2040543*(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceGraphInstance*, ::miHoYo::HYG::Performance::PTimelineJob*, ::System::Single, ::System::Action_1<::miHoYo::HYG::Performance::PTSubFlowResult>*))((::PBYTE)hIl2Cpp + E47E8EA3ED13AD5E_FFC2CB6A640787C1_OFFSET))(this, B9480CA17D5C4EE5, A0DDFA0147C89448, B193174D73110F65, AEC18BE6D8CEB84C);
	}

	::System::Void A0C509444D86D076(::System::UInt64 B7D200D27FFC83EF, ::miHoYo::HYG::Performance::PTSubFlowResult EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Performance::PTSubFlowResult))((::PBYTE)hIl2Cpp + E47E8EA3ED13AD5E_A0C509444D86D076_OFFSET))(this, B7D200D27FFC83EF, EA4F97DD668BF1E6);
	}

	::System::Void A56C34C4327D4661(::miHoYo::HYG::Performance::PerformanceGraphInstance* B9480CA17D5C4EE5, ::miHoYo::HYG::Performance::PTSubFlowResult EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceGraphInstance*, ::miHoYo::HYG::Performance::PTSubFlowResult))((::PBYTE)hIl2Cpp + E47E8EA3ED13AD5E_A56C34C4327D4661_OFFSET))(this, B9480CA17D5C4EE5, EA4F97DD668BF1E6);
	}
};
