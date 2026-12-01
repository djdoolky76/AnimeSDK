#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICLDIELAJGD.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_HEATINGVALUESUBSYSTEM_REPORTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x13191D20)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_REPORTDATA_INIT_OFFSET UNITYSDK_OFFSET(0x13191C40)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_REPORTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x13191D70)

namespace MoleMole
{
	inline static constexpr unsigned int HeatingValueSubSystem_ReportData_TypeDefinitionIndex = 64920;

	class HeatingValueSubSystem_ReportData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::ICLDIELAJGD, ::System::Int32>* HeatChangeInfos; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* SwitchInfos; // 0x18
		::System::UInt32 ChargeTimes; // 0x20
		::System::UInt32 OverloadTimes; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_REPORTDATA__CTOR_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_REPORTDATA_INIT_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_REPORTDATA_CLEAR_OFFSET))(this);
		}
	};
}
