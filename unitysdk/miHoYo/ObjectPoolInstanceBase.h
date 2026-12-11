#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }

#define MIHOYO_OBJECTPOOLINSTANCEBASE_GET_POOLTYPE_OFFSET UNITYSDK_OFFSET(0x7C05450)
#define MIHOYO_OBJECTPOOLINSTANCEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x7C05440)

namespace miHoYo
{
	inline static constexpr unsigned int ObjectPoolInstanceBase_TypeDefinitionIndex = 38239;

	class ObjectPoolInstanceBase : public ::System::Object
	{
	public:
		::System::Type* _PoolType_k__BackingField; // 0x10

		::System::Void _ctor(::System::Type* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_OBJECTPOOLINSTANCEBASE__CTOR_OFFSET))(this, E3528DD04464D710);
		}

		::System::Type* get_PoolType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_OBJECTPOOLINSTANCEBASE_GET_POOLTYPE_OFFSET))(this);
		}
	};
}
