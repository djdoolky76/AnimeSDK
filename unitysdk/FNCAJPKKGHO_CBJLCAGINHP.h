#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FNCAJPKKGHO_CBJLCAGINHP_PHILAFKMJDJ_OFFSET UNITYSDK_OFFSET(0x18501E90)
#define FNCAJPKKGHO_CBJLCAGINHP__CTOR_OFFSET UNITYSDK_OFFSET(0x18501E80)

inline static constexpr unsigned int FNCAJPKKGHO_CBJLCAGINHP_TypeDefinitionIndex = 58040;

class FNCAJPKKGHO_CBJLCAGINHP : public ::System::Object
{
public:
	::System::Action* ODICOAMIMDA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_CBJLCAGINHP__CTOR_OFFSET))(this);
	}

	::System::Void PHILAFKMJDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_CBJLCAGINHP_PHILAFKMJDJ_OFFSET))(this);
	}
};
