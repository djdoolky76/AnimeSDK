#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_MONOOVERLAPENVIRONMENTTEST_APPLYSEGMENTLIST_OFFSET UNITYSDK_OFFSET(0xCE23B60)
#define MIHOYO_HYG_MONOOVERLAPENVIRONMENTTEST_CLEAROVERLAP_OFFSET UNITYSDK_OFFSET(0xCE23DA0)
#define MIHOYO_HYG_MONOOVERLAPENVIRONMENTTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xCE23EE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoOverlapEnvironmentTest_TypeDefinitionIndex = 16422;

	class MonoOverlapEnvironmentTest : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* OverlapSegments; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOOVERLAPENVIRONMENTTEST__CTOR_OFFSET))(this);
		}

		::System::Void ApplySegmentList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOOVERLAPENVIRONMENTTEST_APPLYSEGMENTLIST_OFFSET))(this);
		}

		::System::Void ClearOverlap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOOVERLAPENVIRONMENTTEST_CLEAROVERLAP_OFFSET))(this);
		}
	};
}
