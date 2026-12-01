#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFCNIHPOJJP;
namespace System { class Action; }

#define DFCNIHPOJJP_ANFHEBMKMBI_PKLJPGFADGM_OFFSET UNITYSDK_OFFSET(0x176536B0)
#define DFCNIHPOJJP_ANFHEBMKMBI__CTOR_OFFSET UNITYSDK_OFFSET(0x176536A0)

inline static constexpr unsigned int DFCNIHPOJJP_ANFHEBMKMBI_TypeDefinitionIndex = 71792;

class DFCNIHPOJJP_ANFHEBMKMBI : public ::System::Object
{
public:
	::DFCNIHPOJJP* FNBOEMNMCMG; // 0x10
	::System::Action* EONJMDHEKKP; // 0x18
	::System::Int32 BIOCAHKFBAA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCNIHPOJJP_ANFHEBMKMBI__CTOR_OFFSET))(this);
	}

	::System::Void PKLJPGFADGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCNIHPOJJP_ANFHEBMKMBI_PKLJPGFADGM_OFFSET))(this);
	}
};
