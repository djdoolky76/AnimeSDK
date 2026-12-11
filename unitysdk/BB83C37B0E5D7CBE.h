#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BB83C37B0E5D7CBE__CTOR_OFFSET UNITYSDK_OFFSET(0x8ECD240)

inline static constexpr unsigned int BB83C37B0E5D7CBE_TypeDefinitionIndex = 21728;

class BB83C37B0E5D7CBE : public ::System::Object
{
public:
	::System::String* A6EC425963A93A5C; // 0x10
	::System::UInt32 ED98CF975E7FF3B0; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB83C37B0E5D7CBE__CTOR_OFFSET))(this);
	}
};
