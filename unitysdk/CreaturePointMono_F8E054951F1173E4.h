#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CreaturePointMono;
class FE11861AEFA34BBB;

#define CREATUREPOINTMONO_F8E054951F1173E4_FE829BF6834B7597_OFFSET UNITYSDK_OFFSET(0xD208F90)
#define CREATUREPOINTMONO_F8E054951F1173E4__CTOR_OFFSET UNITYSDK_OFFSET(0xD2089C0)

inline static constexpr unsigned int CreaturePointMono_F8E054951F1173E4_TypeDefinitionIndex = 17627;

class CreaturePointMono_F8E054951F1173E4 : public ::System::Object
{
public:
	::CreaturePointMono* BC616BB28EA26010; // 0x10
	::FE11861AEFA34BBB* BC16A6B835A67D8E; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATUREPOINTMONO_F8E054951F1173E4__CTOR_OFFSET))(this);
	}

	::System::Void FE829BF6834B7597()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATUREPOINTMONO_F8E054951F1173E4_FE829BF6834B7597_OFFSET))(this);
	}
};
