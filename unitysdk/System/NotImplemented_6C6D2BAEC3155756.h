#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class String; }

#define SYSTEM_NOTIMPLEMENTED_6C6D2BAEC3155756_BYDESIGNWITHMESSAGE_OFFSET UNITYSDK_OFFSET(0x14A9BBA0)

namespace System
{
	inline static constexpr unsigned int NotImplemented_6C6D2BAEC3155756_TypeDefinitionIndex = 50361;

	class NotImplemented_6C6D2BAEC3155756 : public ::System::Object
	{
	public:
		static ::System::Exception* ByDesignWithMessage(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Exception*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NOTIMPLEMENTED_6C6D2BAEC3155756_BYDESIGNWITHMESSAGE_OFFSET))(E4F2DCCA5EBA2BCF);
		}
	};
}
