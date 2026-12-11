#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/int3.h"

#define E267C0B96C237624_A8D8632552743CF1_OFFSET UNITYSDK_OFFSET(0xACD76B0)
#define E267C0B96C237624_BA47F6EDED2E65F5_OFFSET UNITYSDK_OFFSET(0xACD74E0)
#define E267C0B96C237624_FEF52482AF97FCB5_OFFSET UNITYSDK_OFFSET(0xACD75D0)
#define E267C0B96C237624__CTOR_OFFSET UNITYSDK_OFFSET(0xACD75C0)

inline static constexpr unsigned int E267C0B96C237624_TypeDefinitionIndex = 4890;

class E267C0B96C237624 : public ::System::Object
{
public:
	::System::Void _ctor(::System::UInt32 EC54BC82C1F16135, ::Unity::Mathematics::int3 EC0F169EFF113544)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Unity::Mathematics::int3))((::PBYTE)hIl2Cpp + E267C0B96C237624__CTOR_OFFSET))(this, EC54BC82C1F16135, EC0F169EFF113544);
	}

	::System::Void BA47F6EDED2E65F5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E267C0B96C237624_BA47F6EDED2E65F5_OFFSET))(this);
	}

	::System::Void FEF52482AF97FCB5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E267C0B96C237624_FEF52482AF97FCB5_OFFSET))(this);
	}

	::System::Void A8D8632552743CF1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E267C0B96C237624_A8D8632552743CF1_OFFSET))(this);
	}
};
