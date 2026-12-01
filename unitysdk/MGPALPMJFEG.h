#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Delegate; }

#define MGPALPMJFEG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x926EB0)
#define MGPALPMJFEG_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x466C00)
#define MGPALPMJFEG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E557690)

inline static constexpr unsigned int MGPALPMJFEG_TypeDefinitionIndex = 35616;

struct alignas(8) MGPALPMJFEG
{
	static ::MGPALPMJFEG* StaticGet_OHKEJAAEFID()
	{
		return (::MGPALPMJFEG*)Il2CppClass::FromTypeDefinitionIndex(MGPALPMJFEG_TypeDefinitionIndex)->GetStaticField(0x2B9E0);
	}
	::System::Delegate* IBDOCINCONN; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGPALPMJFEG__CCTOR_OFFSET))();
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MGPALPMJFEG_PPFGMLPJOJM_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGPALPMJFEG_MJPNJNDNLIE_OFFSET))(this);
	}
};
