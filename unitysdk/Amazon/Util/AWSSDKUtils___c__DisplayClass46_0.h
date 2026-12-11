#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS46_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD66F060)
#define AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS46_0__JOINRESOURCEPATHSEGMENTS_B__0_OFFSET UNITYSDK_OFFSET(0xD66FD30)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSSDKUtils___c__DisplayClass46_0_TypeDefinitionIndex = 41664;

	class AWSSDKUtils___c__DisplayClass46_0 : public ::System::Object
	{
	public:
		::System::Boolean path; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS46_0__CTOR_OFFSET))(this);
		}

		::System::String* _JoinResourcePathSegments_b__0(::System::String* E8A34EEC7429B6FE)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS___C__DISPLAYCLASS46_0__JOINRESOURCEPATHSEGMENTS_B__0_OFFSET))(this, E8A34EEC7429B6FE);
		}
	};
}
