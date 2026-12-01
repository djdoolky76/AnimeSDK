#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GNCDIBBJDDP;
class KMHDDPPKECO;
namespace System { class Action; }

#define KMHDDPPKECO_DMNDGLBKPPJ_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x15867840)
#define KMHDDPPKECO_DMNDGLBKPPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15867830)

inline static constexpr unsigned int KMHDDPPKECO_DMNDGLBKPPJ_TypeDefinitionIndex = 39890;

class KMHDDPPKECO_DMNDGLBKPPJ : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::KMHDDPPKECO* FNBOEMNMCMG; // 0x18
	::GNCDIBBJDDP* FOIPPEICMJP; // 0x20
	::System::Int32 EEDJIEFHIFJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHDDPPKECO_DMNDGLBKPPJ__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHDDPPKECO_DMNDGLBKPPJ_APNCIOJFPAP_OFFSET))(this);
	}
};
