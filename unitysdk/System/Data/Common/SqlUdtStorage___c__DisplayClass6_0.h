#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }

#define SYSTEM_DATA_COMMON_SQLUDTSTORAGE___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14798930)
#define SYSTEM_DATA_COMMON_SQLUDTSTORAGE___C__DISPLAYCLASS6_0__GETSTATICNULLFORUDTTYPE_B__0_OFFSET UNITYSDK_OFFSET(0x14798940)

namespace System::Data::Common
{
	inline static constexpr unsigned int SqlUdtStorage___c__DisplayClass6_0_TypeDefinitionIndex = 54068;

	class SqlUdtStorage___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::System::Type* type; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLUDTSTORAGE___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Object* _GetStaticNullForUdtType_b__0(::System::Type* E3528DD04464D710)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLUDTSTORAGE___C__DISPLAYCLASS6_0__GETSTATICNULLFORUDTTYPE_B__0_OFFSET))(this, E3528DD04464D710);
		}
	};
}
