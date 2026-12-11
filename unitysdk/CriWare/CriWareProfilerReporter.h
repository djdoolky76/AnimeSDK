#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace CriWare { class CriWareMemoryReporter; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CRIWARE_CRIWAREPROFILERREPORTER_UPDATEMEASURE_OFFSET UNITYSDK_OFFSET(0xD91C590)
#define CRIWARE_CRIWAREPROFILERREPORTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD91B990)

namespace CriWare
{
	inline static constexpr unsigned int CriWareProfilerReporter_TypeDefinitionIndex = 57435;

	class CriWareProfilerReporter : public ::System::Object
	{
	public:
		::CriWare::CriWareMemoryReporter* totalReporter; // 0x10
		::System::Collections::Generic::List_1<::CriWare::CriWareMemoryReporter*>* memoryReporters; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREPROFILERREPORTER__CTOR_OFFSET))(this);
		}

		::System::Void UpdateMeasure()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREPROFILERREPORTER_UPDATEMEASURE_OFFSET))(this);
		}
	};
}
