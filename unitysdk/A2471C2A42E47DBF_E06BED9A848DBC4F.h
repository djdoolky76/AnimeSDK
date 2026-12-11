#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B89651AE214D44F9;
namespace System { template <typename T> class Action_1; }

#define A2471C2A42E47DBF_E06BED9A848DBC4F__CTOR_OFFSET UNITYSDK_OFFSET(0x8EC3E60)

inline static constexpr unsigned int A2471C2A42E47DBF_E06BED9A848DBC4F_TypeDefinitionIndex = 21716;

class A2471C2A42E47DBF_E06BED9A848DBC4F : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* F0ADBF4F02A223F9; // 0x10
	::B89651AE214D44F9* EE9128800FAFF192; // 0x18
	::System::Boolean F39D482220BB57EB; // 0x20
	::System::Byte _padding0[0x7];
	::System::UInt64 F49F8FF262AAEAB1; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2471C2A42E47DBF_E06BED9A848DBC4F__CTOR_OFFSET))(this);
	}
};
