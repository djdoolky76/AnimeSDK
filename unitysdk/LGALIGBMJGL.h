#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/ENotificationBadgeType.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define LGALIGBMJGL_ILNHJGJJFMC_OFFSET UNITYSDK_OFFSET(0x12E3E6C0)
#define LGALIGBMJGL_KFCLFBJKOCM_OFFSET UNITYSDK_OFFSET(0x12E3E220)
#define LGALIGBMJGL_OOHIPPKKANP_OFFSET UNITYSDK_OFFSET(0x12E3E340)
#define LGALIGBMJGL_PKPFBLAOKOF_1_OFFSET UNITYSDK_OFFSET(0x12E3E5C0)
#define LGALIGBMJGL_PKPFBLAOKOF_OFFSET UNITYSDK_OFFSET(0x12E3E440)
#define LGALIGBMJGL__CTOR_OFFSET UNITYSDK_OFFSET(0x12E3E210)

inline static constexpr unsigned int LGALIGBMJGL_TypeDefinitionIndex = 86455;

class LGALIGBMJGL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGALIGBMJGL__CTOR_OFFSET))(this);
	}

	::System::Int32 KFCLFBJKOCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGALIGBMJGL_KFCLFBJKOCM_OFFSET))(this);
	}

	::System::Int32 OOHIPPKKANP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGALIGBMJGL_OOHIPPKKANP_OFFSET))(this);
	}

	::System::Void PKPFBLAOKOF(::Share::ENotificationBadgeType EDLHIBBHHIK, ::System::Func_1<::System::Int32>* CJDPLBAFDFG)
	{
		return ((::System::Void(*)(::PVOID, ::Share::ENotificationBadgeType, ::System::Func_1<::System::Int32>*))((::PBYTE)hIl2Cpp + LGALIGBMJGL_PKPFBLAOKOF_OFFSET))(this, EDLHIBBHHIK, CJDPLBAFDFG);
	}

	::System::Void PKPFBLAOKOF_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGALIGBMJGL_PKPFBLAOKOF_1_OFFSET))(this);
	}

	::System::Int32 ILNHJGJJFMC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGALIGBMJGL_ILNHJGJJFMC_OFFSET))(this);
	}
};
