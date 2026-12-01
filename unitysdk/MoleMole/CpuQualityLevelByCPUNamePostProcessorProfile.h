#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/PerformanceSettingPostProcessProfileBase.h"

class ENBMKANDONG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CPUQUALITYLEVELBYCPUNAMEPOSTPROCESSORPROFILE_GETPERFORMANCEPROFILEPOSTPROCESSOR_OFFSET UNITYSDK_OFFSET(0x1D188E70)
#define MOLEMOLE_CPUQUALITYLEVELBYCPUNAMEPOSTPROCESSORPROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D188EE0)
#define MOLEMOLE_CPUQUALITYLEVELBYCPUNAMEPOSTPROCESSORPROFILE___BASE_GETPERFORMANCEPROFILEPOSTPROCESSOR_OFFSET UNITYSDK_OFFSET(0x1D189060)

namespace MoleMole
{
	inline static constexpr unsigned int CpuQualityLevelByCPUNamePostProcessorProfile_TypeDefinitionIndex = 71582;

	class CpuQualityLevelByCPUNamePostProcessorProfile : public ::MoleMole::PerformanceSettingPostProcessProfileBase
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* UltraCPUNameRegexList; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* LowCPUNameRegexList; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* MediumCPUNameRegexList; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* HighCPUNameRegexList; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CPUQUALITYLEVELBYCPUNAMEPOSTPROCESSORPROFILE__CTOR_OFFSET))(this);
		}

		::ENBMKANDONG* GetPerformanceProfilePostProcessor()
		{
			return ((::ENBMKANDONG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CPUQUALITYLEVELBYCPUNAMEPOSTPROCESSORPROFILE_GETPERFORMANCEPROFILEPOSTPROCESSOR_OFFSET))(this);
		}

		::ENBMKANDONG* __base_GetPerformanceProfilePostProcessor()
		{
			return ((::ENBMKANDONG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CPUQUALITYLEVELBYCPUNAMEPOSTPROCESSORPROFILE___BASE_GETPERFORMANCEPROFILEPOSTPROCESSOR_OFFSET))(this);
		}
	};
}
