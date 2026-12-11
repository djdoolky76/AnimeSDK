#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define UNITY_COLLECTIONS_EXCLUDEFROMBURSTCOMPATTESTINGATTRIBUTE_SET_REASON_OFFSET UNITYSDK_OFFSET(0x14B35650)
#define UNITY_COLLECTIONS_EXCLUDEFROMBURSTCOMPATTESTINGATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B35660)

namespace Unity::Collections
{
	inline static constexpr unsigned int ExcludeFromBurstCompatTestingAttribute_TypeDefinitionIndex = 59365;

	class ExcludeFromBurstCompatTestingAttribute : public ::System::Attribute
	{
	public:
		::System::String* _Reason_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* EA7675B0587A4ABD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_EXCLUDEFROMBURSTCOMPATTESTINGATTRIBUTE__CTOR_OFFSET))(this, EA7675B0587A4ABD);
		}

		::System::Void set_Reason(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_EXCLUDEFROMBURSTCOMPATTESTINGATTRIBUTE_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}
	};
}
