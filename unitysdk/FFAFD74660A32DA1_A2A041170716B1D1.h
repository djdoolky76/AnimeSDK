#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NewBlueprintData; }
namespace System { class String; }

#define FFAFD74660A32DA1_A2A041170716B1D1_B9ADEB79FF44FE53_OFFSET UNITYSDK_OFFSET(0xB1286A0)
#define FFAFD74660A32DA1_A2A041170716B1D1__CTOR_OFFSET UNITYSDK_OFFSET(0xB128690)

inline static constexpr unsigned int FFAFD74660A32DA1_A2A041170716B1D1_TypeDefinitionIndex = 6411;

class FFAFD74660A32DA1_A2A041170716B1D1 : public ::System::Object
{
public:
	::Proto::NewBlueprintData* AB86B43DFE29D347; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A2A041170716B1D1__CTOR_OFFSET))(this);
	}

	::System::String* B9ADEB79FF44FE53()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_A2A041170716B1D1_B9ADEB79FF44FE53_OFFSET))(this);
	}
};
