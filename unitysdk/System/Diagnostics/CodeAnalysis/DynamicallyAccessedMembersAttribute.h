#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Diagnostics/CodeAnalysis/DynamicallyAccessedMemberTypes.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_DIAGNOSTICS_CODEANALYSIS_DYNAMICALLYACCESSEDMEMBERSATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CAF210)

namespace System::Diagnostics::CodeAnalysis
{
	inline static constexpr unsigned int DynamicallyAccessedMembersAttribute_TypeDefinitionIndex = 56260;

	class DynamicallyAccessedMembersAttribute : public ::System::Attribute
	{
	public:
		::System::Diagnostics::CodeAnalysis::DynamicallyAccessedMemberTypes _MemberTypes_k__BackingField; // 0x10

		::System::Void _ctor(::System::Diagnostics::CodeAnalysis::DynamicallyAccessedMemberTypes FF0AC94E54628A62)
		{
			return ((::System::Void(*)(::PVOID, ::System::Diagnostics::CodeAnalysis::DynamicallyAccessedMemberTypes))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_CODEANALYSIS_DYNAMICALLYACCESSEDMEMBERSATTRIBUTE__CTOR_OFFSET))(this, FF0AC94E54628A62);
		}
	};
}
