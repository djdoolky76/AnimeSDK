#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_CSG_UTIL_OBJECTPOOLUTIL__CCTOR_OFFSET UNITYSDK_OFFSET(0xB30BBC0)

namespace miHoYo::HYG::CSG::Util
{
	inline static constexpr unsigned int ObjectPoolUtil_TypeDefinitionIndex = 7115;

	class ObjectPoolUtil : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_MaxCapacity()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ObjectPoolUtil_TypeDefinitionIndex)->GetStaticField(0x7D0C, 1);
		}
		// static const ::System::Int32 InitialCapacity = 0x10; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_UTIL_OBJECTPOOLUTIL__CCTOR_OFFSET))();
		}
	};
}
