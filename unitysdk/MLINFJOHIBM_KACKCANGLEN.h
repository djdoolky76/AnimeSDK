#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MLINFJOHIBM;
namespace System { class Action; }

#define MLINFJOHIBM_KACKCANGLEN_JFLNMHOIMNH_OFFSET UNITYSDK_OFFSET(0x15EC0280)
#define MLINFJOHIBM_KACKCANGLEN__CTOR_OFFSET UNITYSDK_OFFSET(0x15EC0270)

inline static constexpr unsigned int MLINFJOHIBM_KACKCANGLEN_TypeDefinitionIndex = 39553;

class MLINFJOHIBM_KACKCANGLEN : public ::System::Object
{
public:
	::MLINFJOHIBM* FNBOEMNMCMG; // 0x10
	::System::Action* GMHDBIGLOOH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLINFJOHIBM_KACKCANGLEN__CTOR_OFFSET))(this);
	}

	::System::Void JFLNMHOIMNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLINFJOHIBM_KACKCANGLEN_JFLNMHOIMNH_OFFSET))(this);
	}
};
