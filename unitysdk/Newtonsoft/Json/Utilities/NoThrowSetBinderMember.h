#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Dynamic/SetMemberBinder.h"

namespace System::Dynamic { class DynamicMetaObject; }

#define NEWTONSOFT_JSON_UTILITIES_NOTHROWSETBINDERMEMBER_FALLBACKSETMEMBER_OFFSET UNITYSDK_OFFSET(0x14477BF0)
#define NEWTONSOFT_JSON_UTILITIES_NOTHROWSETBINDERMEMBER__CTOR_OFFSET UNITYSDK_OFFSET(0x14408E10)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int NoThrowSetBinderMember_TypeDefinitionIndex = 55530;

	class NoThrowSetBinderMember : public ::System::Dynamic::SetMemberBinder
	{
	public:
		::System::Dynamic::SetMemberBinder* _innerBinder; // 0x28

		::System::Void _ctor(::System::Dynamic::SetMemberBinder* F5D959C1147EC57C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Dynamic::SetMemberBinder*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_NOTHROWSETBINDERMEMBER__CTOR_OFFSET))(this, F5D959C1147EC57C);
		}

		::System::Dynamic::DynamicMetaObject* FallbackSetMember(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::System::Dynamic::DynamicMetaObject* E195662459BB85EA, ::System::Dynamic::DynamicMetaObject* EE269D9DDE3389AB)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::System::Dynamic::DynamicMetaObject*, ::System::Dynamic::DynamicMetaObject*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_NOTHROWSETBINDERMEMBER_FALLBACKSETMEMBER_OFFSET))(this, A729875DF9D84702, E195662459BB85EA, EE269D9DDE3389AB);
		}
	};
}
