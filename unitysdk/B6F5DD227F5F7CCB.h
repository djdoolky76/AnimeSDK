#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A0A44E45719F7AFF;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B6F5DD227F5F7CCB__CTOR_OFFSET UNITYSDK_OFFSET(0xD27AE80)

inline static constexpr unsigned int B6F5DD227F5F7CCB_TypeDefinitionIndex = 17797;

class B6F5DD227F5F7CCB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::A0A44E45719F7AFF*>* FBB7202DDF496357; // 0x10
	::System::Int32 A3DA66FCB9554937; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6F5DD227F5F7CCB__CTOR_OFFSET))(this);
	}
};
