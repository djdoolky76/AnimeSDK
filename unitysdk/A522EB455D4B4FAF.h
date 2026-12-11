#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define A522EB455D4B4FAF_AE0F06F767A42517_OFFSET UNITYSDK_OFFSET(0xC7D3A00)
#define A522EB455D4B4FAF_BF834129248A69A9_OFFSET UNITYSDK_OFFSET(0xC7D3A90)
#define A522EB455D4B4FAF__CTOR_OFFSET UNITYSDK_OFFSET(0xC7D3B00)

inline static constexpr unsigned int A522EB455D4B4FAF_TypeDefinitionIndex = 14305;

class A522EB455D4B4FAF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A522EB455D4B4FAF__CTOR_OFFSET))(this);
	}

	static ::System::Void AE0F06F767A42517(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + A522EB455D4B4FAF_AE0F06F767A42517_OFFSET))(E195662459BB85EA);
	}

	static ::System::Boolean BF834129248A69A9()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A522EB455D4B4FAF_BF834129248A69A9_OFFSET))();
	}
};
