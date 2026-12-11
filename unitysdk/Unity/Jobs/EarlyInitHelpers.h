#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITY_JOBS_EARLYINITHELPERS_FLUSHEARLYINITS_OFFSET UNITYSDK_OFFSET(0x14B40CF0)
#define UNITY_JOBS_EARLYINITHELPERS_JOBREFLECTIONDATACREATIONFAILED_OFFSET UNITYSDK_OFFSET(0x14B40EE0)
#define UNITY_JOBS_EARLYINITHELPERS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B40CE0)

namespace Unity::Jobs
{
	inline static constexpr unsigned int EarlyInitHelpers_TypeDefinitionIndex = 59486;

	class EarlyInitHelpers : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_s_PendingDelegates()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(EarlyInitHelpers_TypeDefinitionIndex)->GetStaticField(0x278E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_JOBS_EARLYINITHELPERS__CCTOR_OFFSET))();
		}

		static ::System::Void JobReflectionDataCreationFailed(::System::Exception* BCE23960CECEBA60)
		{
			return ((::System::Void(*)(::System::Exception*))((::PBYTE)hIl2Cpp + UNITY_JOBS_EARLYINITHELPERS_JOBREFLECTIONDATACREATIONFAILED_OFFSET))(BCE23960CECEBA60);
		}

		static ::System::Void FlushEarlyInits()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_JOBS_EARLYINITHELPERS_FLUSHEARLYINITS_OFFSET))();
		}
	};
}
