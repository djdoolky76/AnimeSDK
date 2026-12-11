#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class AttributeUsageAttribute; }

#define SYSTEM_MONOCUSTOMATTRS_ATTRIBUTEINFO_GET_INHERITANCELEVEL_OFFSET UNITYSDK_OFFSET(0x14206450)
#define SYSTEM_MONOCUSTOMATTRS_ATTRIBUTEINFO_GET_USAGE_OFFSET UNITYSDK_OFFSET(0x14206440)
#define SYSTEM_MONOCUSTOMATTRS_ATTRIBUTEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14206430)

namespace System
{
	inline static constexpr unsigned int MonoCustomAttrs_AttributeInfo_TypeDefinitionIndex = 42211;

	class MonoCustomAttrs_AttributeInfo : public ::System::Object
	{
	public:
		::System::AttributeUsageAttribute* _usage; // 0x10
		::System::Int32 _inheritanceLevel; // 0x18

		::System::Void _ctor(::System::AttributeUsageAttribute* E39314039570C0C4, ::System::Int32 E87D237AD3DC6FC3)
		{
			return ((::System::Void(*)(::PVOID, ::System::AttributeUsageAttribute*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MONOCUSTOMATTRS_ATTRIBUTEINFO__CTOR_OFFSET))(this, E39314039570C0C4, E87D237AD3DC6FC3);
		}

		::System::AttributeUsageAttribute* get_Usage()
		{
			return ((::System::AttributeUsageAttribute*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_MONOCUSTOMATTRS_ATTRIBUTEINFO_GET_USAGE_OFFSET))(this);
		}

		::System::Int32 get_InheritanceLevel()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_MONOCUSTOMATTRS_ATTRIBUTEINFO_GET_INHERITANCELEVEL_OFFSET))(this);
		}
	};
}
