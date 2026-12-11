#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A83EEE555D9385C5;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F174F1918798F5FC__CTOR_OFFSET UNITYSDK_OFFSET(0xD10EB20)

inline static constexpr unsigned int F174F1918798F5FC_TypeDefinitionIndex = 17318;

class F174F1918798F5FC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::A83EEE555D9385C5*>* A4EC6BB9DFA89506; // 0x10
	::System::UInt32 A299E782D6C666C7; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F174F1918798F5FC__CTOR_OFFSET))(this);
	}
};
