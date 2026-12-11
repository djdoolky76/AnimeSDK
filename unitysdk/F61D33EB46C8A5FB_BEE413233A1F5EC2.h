#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F61D33EB46C8A5FB_E345895792BE0A96;
namespace Proto { class GadgetInteractRsp; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F61D33EB46C8A5FB_BEE413233A1F5EC2_BE9E22BF66FA0D27_OFFSET UNITYSDK_OFFSET(0x8E68E60)
#define F61D33EB46C8A5FB_BEE413233A1F5EC2__CTOR_OFFSET UNITYSDK_OFFSET(0x8E68060)

inline static constexpr unsigned int F61D33EB46C8A5FB_BEE413233A1F5EC2_TypeDefinitionIndex = 21558;

class F61D33EB46C8A5FB_BEE413233A1F5EC2 : public ::System::Object
{
public:
	::F61D33EB46C8A5FB_E345895792BE0A96* E9A0623BF57EBCD1; // 0x10
	::System::Collections::Generic::List_1<::System::UInt64>* E52D77CE3DF1ACDF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F61D33EB46C8A5FB_BEE413233A1F5EC2__CTOR_OFFSET))(this);
	}

	::System::Void BE9E22BF66FA0D27(::Proto::GadgetInteractRsp* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractRsp*))((::PBYTE)hIl2Cpp + F61D33EB46C8A5FB_BEE413233A1F5EC2_BE9E22BF66FA0D27_OFFSET))(this, FFBE49A82BA1ACC4);
	}
};
