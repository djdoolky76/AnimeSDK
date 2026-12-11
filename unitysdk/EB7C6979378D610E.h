#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EB7C6979378D610E__CTOR_OFFSET UNITYSDK_OFFSET(0xB7AFFF0)

inline static constexpr unsigned int EB7C6979378D610E_TypeDefinitionIndex = 8810;

class EB7C6979378D610E : public ::System::Object
{
public:
	::Il2CppArray<::System::Byte>* A4B9D9E250027540; // 0x10
	::System::Int32 A3DA66FCB9554937; // 0x18
	::System::Byte _padding0[0x4];
	::System::UInt64 F6F7CA45D55A34BB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB7C6979378D610E__CTOR_OFFSET))(this);
	}
};
