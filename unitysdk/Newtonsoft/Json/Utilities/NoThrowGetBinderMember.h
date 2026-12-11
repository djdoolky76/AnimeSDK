#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Dynamic/GetMemberBinder.h"

namespace System::Dynamic { class DynamicMetaObject; }

#define NEWTONSOFT_JSON_UTILITIES_NOTHROWGETBINDERMEMBER_FALLBACKGETMEMBER_OFFSET UNITYSDK_OFFSET(0x1448EE10)
#define NEWTONSOFT_JSON_UTILITIES_NOTHROWGETBINDERMEMBER__CTOR_OFFSET UNITYSDK_OFFSET(0x1448EF60)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int NoThrowGetBinderMember_TypeDefinitionIndex = 55570;

	class NoThrowGetBinderMember : public ::System::Dynamic::GetMemberBinder
	{
	public:
		::System::Dynamic::GetMemberBinder* _innerBinder; // 0x28

		::System::Void _ctor(::System::Dynamic::GetMemberBinder* F5D959C1147EC57C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Dynamic::GetMemberBinder*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_NOTHROWGETBINDERMEMBER__CTOR_OFFSET))(this, F5D959C1147EC57C);
		}

		::System::Dynamic::DynamicMetaObject* FallbackGetMember(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::System::Dynamic::DynamicMetaObject* EE269D9DDE3389AB)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::System::Dynamic::DynamicMetaObject*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_NOTHROWGETBINDERMEMBER_FALLBACKGETMEMBER_OFFSET))(this, A729875DF9D84702, EE269D9DDE3389AB);
		}
	};
}
