#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHPJALEHMHF.h"
#include "unitysdk/System/ValueType.h"

#define GNFEPHBHMAD__CTOR_OFFSET UNITYSDK_OFFSET(0x416D30)

inline static constexpr unsigned int GNFEPHBHMAD_TypeDefinitionIndex = 66520;

struct alignas(4) GNFEPHBHMAD
{
	::System::Boolean KOHBNPFIIDM; // 0x10
	::GHPJALEHMHF EIDCIPHGONL; // 0x11

	::System::Void _ctor(::System::Boolean CKKKDHOADKJ, ::GHPJALEHMHF PEPBLKCMKHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::GHPJALEHMHF))((::PBYTE)hIl2Cpp + GNFEPHBHMAD__CTOR_OFFSET))(this, CKKKDHOADKJ, PEPBLKCMKHM);
	}
};
