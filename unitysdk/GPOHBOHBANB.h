#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define GPOHBOHBANB_IIEJGPLEILB_OFFSET UNITYSDK_OFFSET(0x178A64F0)
#define GPOHBOHBANB_MIACFGHFNBC_OFFSET UNITYSDK_OFFSET(0x178A64E0)
#define GPOHBOHBANB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x178A64C0)
#define GPOHBOHBANB__CTOR_OFFSET UNITYSDK_OFFSET(0x178A64B0)

inline static constexpr unsigned int GPOHBOHBANB_TypeDefinitionIndex = 58536;

class GPOHBOHBANB : public ::System::Object
{
public:
	::System::Nullable_1<::System::DateTime> _EIPFIOCIOBK_k__BackingField; // 0x10

	::System::Void _ctor(::System::Nullable_1<::System::DateTime> AKDDIGOMEKL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::DateTime>))((::PBYTE)hIl2Cpp + GPOHBOHBANB__CTOR_OFFSET))(this, AKDDIGOMEKL);
	}

	::System::Void _ctor_1(::GPOHBOHBANB* OOIJIBHOHGP)
	{
		return ((::System::Void(*)(::PVOID, ::GPOHBOHBANB*))((::PBYTE)hIl2Cpp + GPOHBOHBANB__CTOR_1_OFFSET))(this, OOIJIBHOHGP);
	}

	::System::Void MIACFGHFNBC(::System::Nullable_1<::System::DateTime> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::DateTime>))((::PBYTE)hIl2Cpp + GPOHBOHBANB_MIACFGHFNBC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Nullable_1<::System::DateTime> IIEJGPLEILB()
	{
		return ((::System::Nullable_1<::System::DateTime>(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOHBOHBANB_IIEJGPLEILB_OFFSET))(this);
	}
};
