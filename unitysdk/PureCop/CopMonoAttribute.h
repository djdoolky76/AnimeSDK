#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PureCop/CopAttributeType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define PURECOP_COPMONOATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x214EE5D0)

namespace PureCop
{
	inline static constexpr unsigned int CopMonoAttribute_TypeDefinitionIndex = 100772;

	class CopMonoAttribute : public ::System::Object
	{
	public:
		::System::String* Name; // 0x10
		::PureCop::CopAttributeType Type; // 0x18
		::System::Single Value; // 0x1C
		::Il2CppArray<::System::String*>* GroupIds; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PURECOP_COPMONOATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
