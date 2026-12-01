#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IPIHINHDJOF;
namespace System { class Action; }

#define IPIHINHDJOF_PAAHJIFGGDH_JEMKLGCGAKM_OFFSET UNITYSDK_OFFSET(0x14850FD0)
#define IPIHINHDJOF_PAAHJIFGGDH__CTOR_OFFSET UNITYSDK_OFFSET(0x14850FC0)

inline static constexpr unsigned int IPIHINHDJOF_PAAHJIFGGDH_TypeDefinitionIndex = 45946;

class IPIHINHDJOF_PAAHJIFGGDH : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::IPIHINHDJOF* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIHINHDJOF_PAAHJIFGGDH__CTOR_OFFSET))(this);
	}

	::System::Void JEMKLGCGAKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIHINHDJOF_PAAHJIFGGDH_JEMKLGCGAKM_OFFSET))(this);
	}
};
