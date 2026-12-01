#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIFLHGAPBFA;

#define HLHKJCGNIGE_MJONDLNFLLA_COMPARE_OFFSET UNITYSDK_OFFSET(0x188CF1A0)
#define HLHKJCGNIGE_MJONDLNFLLA__CCTOR_OFFSET UNITYSDK_OFFSET(0x188CF240)
#define HLHKJCGNIGE_MJONDLNFLLA__CTOR_OFFSET UNITYSDK_OFFSET(0x188CF230)

inline static constexpr unsigned int HLHKJCGNIGE_MJONDLNFLLA_TypeDefinitionIndex = 93866;

class HLHKJCGNIGE_MJONDLNFLLA : public ::System::Object
{
public:
	static ::HLHKJCGNIGE_MJONDLNFLLA** StaticGet_CCEECIOJPNO()
	{
		return (::HLHKJCGNIGE_MJONDLNFLLA**)Il2CppClass::FromTypeDefinitionIndex(HLHKJCGNIGE_MJONDLNFLLA_TypeDefinitionIndex)->GetStaticField(0x49250);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHKJCGNIGE_MJONDLNFLLA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLHKJCGNIGE_MJONDLNFLLA__CCTOR_OFFSET))();
	}

	::System::Int32 Compare(::JIFLHGAPBFA* CLNKAKKJGIA, ::JIFLHGAPBFA* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::JIFLHGAPBFA*, ::JIFLHGAPBFA*))((::PBYTE)hIl2Cpp + HLHKJCGNIGE_MJONDLNFLLA_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
