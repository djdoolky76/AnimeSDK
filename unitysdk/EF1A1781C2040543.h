#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Performance/PTSubFlowResult.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace miHoYo::HYG::Performance { class PTimelineJob; }
namespace miHoYo::HYG::Performance { class PerformanceGraphInstance; }
namespace miHoYo::HYG::Performance { class PerformanceNode; }

#define EF1A1781C2040543_A1ED0D63AD0423CE_OFFSET UNITYSDK_OFFSET(0x9DFD780)
#define EF1A1781C2040543_A2E73718BEDD6BB8_OFFSET UNITYSDK_OFFSET(0x9DFD660)
#define EF1A1781C2040543_A36563B11C863B13_OFFSET UNITYSDK_OFFSET(0x9DFD390)
#define EF1A1781C2040543_B19D73B44A1BF5F0_OFFSET UNITYSDK_OFFSET(0x9DFD3B0)
#define EF1A1781C2040543_B1AD535689FA3083_OFFSET UNITYSDK_OFFSET(0x9DFD790)
#define EF1A1781C2040543_E3D5284A24BF5B98_OFFSET UNITYSDK_OFFSET(0x9DFD3D0)
#define EF1A1781C2040543_E763F9767CF1BCCF_OFFSET UNITYSDK_OFFSET(0x9DFD3E0)
#define EF1A1781C2040543_F24BC88F5B738D60_OFFSET UNITYSDK_OFFSET(0x9DFD2B0)
#define EF1A1781C2040543_F4E5FBC6B862F09B_OFFSET UNITYSDK_OFFSET(0x9DFD4A0)
#define EF1A1781C2040543_FAA5D28E7D9B87FC_OFFSET UNITYSDK_OFFSET(0x9DFD3C0)
#define EF1A1781C2040543_FBE5AD98DB7D02B6_OFFSET UNITYSDK_OFFSET(0x9DFD840)
#define EF1A1781C2040543_FDE01E5B12E62DE7_OFFSET UNITYSDK_OFFSET(0x9DFD680)
#define EF1A1781C2040543__CTOR_OFFSET UNITYSDK_OFFSET(0x9DFD5C0)

inline static constexpr unsigned int EF1A1781C2040543_TypeDefinitionIndex = 23015;

class EF1A1781C2040543 : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Performance::PerformanceNode*>* E164BE6DB3659780; // 0x10
	::miHoYo::HYG::Performance::PTimelineJob* E8CCF4DF0B57A6E0; // 0x18
	::System::Action_1<::miHoYo::HYG::Performance::PTSubFlowResult>* A30C61CF54CEB58F; // 0x20
	::miHoYo::HYG::Performance::PerformanceGraphInstance* B840D02FADD1C85C; // 0x28
	::System::UInt64 EB81B8C60EF34B84; // 0x30
	::System::Boolean F4A78A787E41320D; // 0x38
	::System::Byte _padding0[0x3];
	::System::Single E1FBC1DFDEC96E25; // 0x3C
	::System::Single B8055B30F731410D; // 0x40

	::System::Void _ctor(::System::UInt64 F91819856C862CCF, ::miHoYo::HYG::Performance::PerformanceGraphInstance* B9480CA17D5C4EE5, ::miHoYo::HYG::Performance::PTimelineJob* A0DDFA0147C89448, ::System::Single B193174D73110F65, ::System::Action_1<::miHoYo::HYG::Performance::PTSubFlowResult>* AEC18BE6D8CEB84C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Performance::PerformanceGraphInstance*, ::miHoYo::HYG::Performance::PTimelineJob*, ::System::Single, ::System::Action_1<::miHoYo::HYG::Performance::PTSubFlowResult>*))((::PBYTE)hIl2Cpp + EF1A1781C2040543__CTOR_OFFSET))(this, F91819856C862CCF, B9480CA17D5C4EE5, A0DDFA0147C89448, B193174D73110F65, AEC18BE6D8CEB84C);
	}

	::System::Void F24BC88F5B738D60(::miHoYo::HYG::Performance::PTSubFlowResult EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PTSubFlowResult))((::PBYTE)hIl2Cpp + EF1A1781C2040543_F24BC88F5B738D60_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Boolean A36563B11C863B13()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EF1A1781C2040543_A36563B11C863B13_OFFSET))(this);
	}

	::miHoYo::HYG::Performance::PerformanceGraphInstance* B19D73B44A1BF5F0()
	{
		return ((::miHoYo::HYG::Performance::PerformanceGraphInstance*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF1A1781C2040543_B19D73B44A1BF5F0_OFFSET))(this);
	}

	::System::Action_1<::miHoYo::HYG::Performance::PTSubFlowResult>* FAA5D28E7D9B87FC()
	{
		return ((::System::Action_1<::miHoYo::HYG::Performance::PTSubFlowResult>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF1A1781C2040543_FAA5D28E7D9B87FC_OFFSET))(this);
	}

	::System::UInt64 E3D5284A24BF5B98()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + EF1A1781C2040543_E3D5284A24BF5B98_OFFSET))(this);
	}

	::System::Void E763F9767CF1BCCF(::System::Single AB2FAA02CDB9C4A6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EF1A1781C2040543_E763F9767CF1BCCF_OFFSET))(this, AB2FAA02CDB9C4A6);
	}

	::System::Boolean F4E5FBC6B862F09B(::miHoYo::HYG::Performance::PerformanceNode* B689296A1EA608B3)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceNode*))((::PBYTE)hIl2Cpp + EF1A1781C2040543_F4E5FBC6B862F09B_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Boolean A2E73718BEDD6BB8()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EF1A1781C2040543_A2E73718BEDD6BB8_OFFSET))(this);
	}

	::System::Boolean FDE01E5B12E62DE7(::miHoYo::HYG::Performance::PerformanceNode* B689296A1EA608B3)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceNode*))((::PBYTE)hIl2Cpp + EF1A1781C2040543_FDE01E5B12E62DE7_OFFSET))(this, B689296A1EA608B3);
	}

	::miHoYo::HYG::Performance::PTimelineJob* A1ED0D63AD0423CE()
	{
		return ((::miHoYo::HYG::Performance::PTimelineJob*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF1A1781C2040543_A1ED0D63AD0423CE_OFFSET))(this);
	}

	::System::Void B1AD535689FA3083()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF1A1781C2040543_B1AD535689FA3083_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Performance::PerformanceNode*>* FBE5AD98DB7D02B6()
	{
		return ((::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Performance::PerformanceNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF1A1781C2040543_FBE5AD98DB7D02B6_OFFSET))(this);
	}
};
