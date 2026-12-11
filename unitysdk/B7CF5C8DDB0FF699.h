#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Priority/PriorityInfoType.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Priority { class PriorityInfoBase; }

#define B7CF5C8DDB0FF699_AA9FD10245ADE297_OFFSET UNITYSDK_OFFSET(0xA815AD0)
#define B7CF5C8DDB0FF699_B1D768FCD0BB80E4_OFFSET UNITYSDK_OFFSET(0xA815560)
#define B7CF5C8DDB0FF699_B2A0A2F461B914F0_OFFSET UNITYSDK_OFFSET(0xA815320)
#define B7CF5C8DDB0FF699_E02CCE0EDC69518B_OFFSET UNITYSDK_OFFSET(0xA815430)
#define B7CF5C8DDB0FF699_ECF8CE320B115F23_OFFSET UNITYSDK_OFFSET(0xA815600)
#define B7CF5C8DDB0FF699_FD206F1EC7D2B2DC_OFFSET UNITYSDK_OFFSET(0xA815980)
#define B7CF5C8DDB0FF699_FED0BD2301C369F5_OFFSET UNITYSDK_OFFSET(0xA8157A0)
#define B7CF5C8DDB0FF699_FF34B29FE978D914_OFFSET UNITYSDK_OFFSET(0xA8151B0)
#define B7CF5C8DDB0FF699__CTOR_OFFSET UNITYSDK_OFFSET(0xA815700)

inline static constexpr unsigned int B7CF5C8DDB0FF699_TypeDefinitionIndex = 3093;

class B7CF5C8DDB0FF699 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt64>* B74F047DD8B15153; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Priority::PriorityInfoBase*>* E855CFD67826DFE5; // 0x18
	::System::Boolean AA9A47716BA0E526; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7CF5C8DDB0FF699__CTOR_OFFSET))(this);
	}

	::System::Void FF34B29FE978D914()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7CF5C8DDB0FF699_FF34B29FE978D914_OFFSET))(this);
	}

	::miHoYo::HYG::Priority::PriorityInfoBase* B2A0A2F461B914F0(::System::UInt64 FACD45542242DFC4)
	{
		return ((::miHoYo::HYG::Priority::PriorityInfoBase*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + B7CF5C8DDB0FF699_B2A0A2F461B914F0_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void E02CCE0EDC69518B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7CF5C8DDB0FF699_E02CCE0EDC69518B_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* B1D768FCD0BB80E4()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B7CF5C8DDB0FF699_B1D768FCD0BB80E4_OFFSET))(this);
	}

	::miHoYo::HYG::Priority::PriorityInfoBase* ECF8CE320B115F23()
	{
		return ((::miHoYo::HYG::Priority::PriorityInfoBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + B7CF5C8DDB0FF699_ECF8CE320B115F23_OFFSET))(this);
	}

	::System::Void FED0BD2301C369F5(::miHoYo::HYG::Priority::PriorityInfoBase* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Priority::PriorityInfoBase*))((::PBYTE)hIl2Cpp + B7CF5C8DDB0FF699_FED0BD2301C369F5_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Int32 FD206F1EC7D2B2DC(::miHoYo::HYG::Priority::PriorityInfoType A67989379FA52422, ::System::UInt32 E2ADF5ADAAC3F68B)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Priority::PriorityInfoType, ::System::UInt32))((::PBYTE)hIl2Cpp + B7CF5C8DDB0FF699_FD206F1EC7D2B2DC_OFFSET))(this, A67989379FA52422, E2ADF5ADAAC3F68B);
	}

	::System::Void AA9FD10245ADE297()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7CF5C8DDB0FF699_AA9FD10245ADE297_OFFSET))(this);
	}
};
