#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerCounterValue_1.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define CRIWARE_CRIWAREMEMORYREPORTER_UPDATEVALUE_1_OFFSET UNITYSDK_OFFSET(0xD91A720)
#define CRIWARE_CRIWAREMEMORYREPORTER_UPDATEVALUE_OFFSET UNITYSDK_OFFSET(0xD91A700)
#define CRIWARE_CRIWAREMEMORYREPORTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD91A730)

namespace CriWare
{
	inline static constexpr unsigned int CriWareMemoryReporter_TypeDefinitionIndex = 57380;

	class CriWareMemoryReporter : public ::System::Object
	{
	public:
		::System::Func_1<::System::UInt32>* updateFunc; // 0x10
		::Unity::Profiling::ProfilerCounterValue_1<::System::UInt32> profilerCounter; // 0x18

		::System::Void _ctor(::System::String* BCBF9E0AC618F399, ::System::Func_1<::System::UInt32>* E7F2B3502D058BEF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Func_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREMEMORYREPORTER__CTOR_OFFSET))(this, BCBF9E0AC618F399, E7F2B3502D058BEF);
		}

		::System::UInt32 UpdateValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREMEMORYREPORTER_UPDATEVALUE_OFFSET))(this);
		}

		::System::Void UpdateValue_1(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREMEMORYREPORTER_UPDATEVALUE_1_OFFSET))(this, E195662459BB85EA);
		}
	};
}
