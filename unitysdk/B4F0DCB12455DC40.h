#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class Delegate; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define B4F0DCB12455DC40_A5C10994482226D6_3_OFFSET UNITYSDK_OFFSET(0xC96D4E0)
#define B4F0DCB12455DC40_A5FBA366CEC15B29_3_OFFSET UNITYSDK_OFFSET(0xC96D6D0)
#define B4F0DCB12455DC40_F298486B6D35858A_2_OFFSET UNITYSDK_OFFSET(0xC96D830)
#define B4F0DCB12455DC40_FC06C3E2B4096597_OFFSET UNITYSDK_OFFSET(0xC96D9B0)
#define B4F0DCB12455DC40__CTOR_OFFSET UNITYSDK_OFFSET(0xC96D460)

inline static constexpr unsigned int B4F0DCB12455DC40_TypeDefinitionIndex = 15023;

class B4F0DCB12455DC40 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Delegate*>* A32D764431DCD0BB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4F0DCB12455DC40__CTOR_OFFSET))(this);
	}

	::System::Void A5C10994482226D6_3(::System::Int32 F587995595C81441, ::System::Action* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + B4F0DCB12455DC40_A5C10994482226D6_3_OFFSET))(this, F587995595C81441, FB24A3D5CE80D662);
	}

	::System::Void A5FBA366CEC15B29_3(::System::Int32 F587995595C81441)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B4F0DCB12455DC40_A5FBA366CEC15B29_3_OFFSET))(this, F587995595C81441);
	}

	::System::Void F298486B6D35858A_2(::System::Int32 F587995595C81441, ::System::Action* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + B4F0DCB12455DC40_F298486B6D35858A_2_OFFSET))(this, F587995595C81441, FB24A3D5CE80D662);
	}

	::System::Boolean FC06C3E2B4096597(::System::Int32 F587995595C81441, ::System::Delegate* A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Delegate*))((::PBYTE)hIl2Cpp + B4F0DCB12455DC40_FC06C3E2B4096597_OFFSET))(this, F587995595C81441, A729875DF9D84702);
	}
};
