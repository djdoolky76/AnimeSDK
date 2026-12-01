#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LANHIGCEJEN_KFOBIJGCINP_PPBAMPHKFNH_OFFSET UNITYSDK_OFFSET(0x1A706680)
#define LANHIGCEJEN_KFOBIJGCINP__CTOR_OFFSET UNITYSDK_OFFSET(0x1A706670)

inline static constexpr unsigned int LANHIGCEJEN_KFOBIJGCINP_TypeDefinitionIndex = 54208;

class LANHIGCEJEN_KFOBIJGCINP : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_KFOBIJGCINP__CTOR_OFFSET))(this);
	}

	::System::Void PPBAMPHKFNH(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_KFOBIJGCINP_PPBAMPHKFNH_OFFSET))(this, KGJJFADDCOI);
	}
};
