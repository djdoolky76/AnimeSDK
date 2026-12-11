#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class EF68D7F3F477B92C;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class PsoCollection; }

#define EF68D7F3F477B92C_B9966AEA7D8DF129_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x685F570)
#define EF68D7F3F477B92C_B9966AEA7D8DF129_AB9F6505FD7CB752_OFFSET UNITYSDK_OFFSET(0x685F560)
#define EF68D7F3F477B92C_B9966AEA7D8DF129_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0x685F990)
#define EF68D7F3F477B92C_B9966AEA7D8DF129_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0x685F960)
#define EF68D7F3F477B92C_B9966AEA7D8DF129_EEB88BFC87B3797A_OFFSET UNITYSDK_OFFSET(0x685F950)
#define EF68D7F3F477B92C_B9966AEA7D8DF129__CTOR_OFFSET UNITYSDK_OFFSET(0x685D7E0)

inline static constexpr unsigned int EF68D7F3F477B92C_B9966AEA7D8DF129_TypeDefinitionIndex = 31782;

class EF68D7F3F477B92C_B9966AEA7D8DF129 : public ::System::Object
{
public:
	::System::Object* AC3EC705822FB9AD; // 0x10
	::System::Action_2<::System::Single, ::System::Boolean>* A6BD403F4A4293C8; // 0x18
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::PsoCollection*, ::System::UInt32>>* A93A2F4B635F192A; // 0x20
	::EF68D7F3F477B92C* BC616BB28EA26010; // 0x28
	::System::Boolean B2524B533DA11CB7; // 0x30
	::System::Boolean F2DAD374E38316A0; // 0x31
	::System::Byte _padding0[0x2];
	::System::Int32 ECBB38FD90D66ED5; // 0x34
	::System::Int32 E4D79C9F8DCE8F33; // 0x38

	::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_B9966AEA7D8DF129__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
	}

	::System::Void AB9F6505FD7CB752()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_B9966AEA7D8DF129_AB9F6505FD7CB752_OFFSET))(this);
	}

	::System::Boolean A5513C38E79C17FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_B9966AEA7D8DF129_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Object* EEB88BFC87B3797A()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_B9966AEA7D8DF129_EEB88BFC87B3797A_OFFSET))(this);
	}

	::System::Void BD5CD81D1E33F13B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_B9966AEA7D8DF129_BD5CD81D1E33F13B_OFFSET))(this);
	}

	::System::Object* B7756E220A545CE7()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_B9966AEA7D8DF129_B7756E220A545CE7_OFFSET))(this);
	}
};
