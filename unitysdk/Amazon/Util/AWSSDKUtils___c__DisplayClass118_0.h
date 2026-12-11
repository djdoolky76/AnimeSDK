#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class EventArgs; }
namespace System::Threading::Tasks { template <typename T> class TaskCompletionSource_1; }

#define AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS118_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD66FCD0)
#define AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS118_0__RUNPROCESSASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xD66FCE0)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSSDKUtils___c__DisplayClass118_0_TypeDefinitionIndex = 41663;

	class AWSSDKUtils___c__DisplayClass118_0 : public ::System::Object
	{
	public:
		::System::Threading::Tasks::TaskCompletionSource_1<::System::Object*>* tcs; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS118_0__CTOR_OFFSET))(this);
		}

		::System::Void _RunProcessAsync_b__0(::System::Object* F26414C46C419C55, ::System::EventArgs* A2C5DD1953B34F00)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS118_0__RUNPROCESSASYNC_B__0_OFFSET))(this, F26414C46C419C55, A2C5DD1953B34F00);
		}
	};
}
