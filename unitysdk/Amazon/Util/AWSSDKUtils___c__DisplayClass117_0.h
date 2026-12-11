#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Diagnostics { class Process; }

#define AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS117_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD66E1F0)
#define AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS117_0__RUNPROCESS_B__0_OFFSET UNITYSDK_OFFSET(0xD66FC80)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSSDKUtils___c__DisplayClass117_0_TypeDefinitionIndex = 41662;

	class AWSSDKUtils___c__DisplayClass117_0 : public ::System::Object
	{
	public:
		::System::String* standardOutput; // 0x10
		::System::Diagnostics::Process* process; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS117_0__CTOR_OFFSET))(this);
		}

		::System::Void _RunProcess_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS117_0__RUNPROCESS_B__0_OFFSET))(this);
		}
	};
}
