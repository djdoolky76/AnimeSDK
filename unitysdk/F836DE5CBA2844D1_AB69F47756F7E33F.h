#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F836DE5CBA2844D1;
namespace Proto { class ActivityJoinInfo; }

#define F836DE5CBA2844D1_AB69F47756F7E33F_FA08854A834CC699_OFFSET UNITYSDK_OFFSET(0xB2BDB80)
#define F836DE5CBA2844D1_AB69F47756F7E33F__CTOR_OFFSET UNITYSDK_OFFSET(0xB2B1820)

inline static constexpr unsigned int F836DE5CBA2844D1_AB69F47756F7E33F_TypeDefinitionIndex = 6953;

class F836DE5CBA2844D1_AB69F47756F7E33F : public ::System::Object
{
public:
	::Proto::ActivityJoinInfo* E1C34C652F6710A0; // 0x10
	::F836DE5CBA2844D1* BC616BB28EA26010; // 0x18
	::System::UInt32 EF961574D7E50379; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F836DE5CBA2844D1_AB69F47756F7E33F__CTOR_OFFSET))(this);
	}

	::System::Void FA08854A834CC699()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F836DE5CBA2844D1_AB69F47756F7E33F_FA08854A834CC699_OFFSET))(this);
	}
};
