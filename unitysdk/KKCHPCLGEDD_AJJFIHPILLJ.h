#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KKCHPCLGEDD_AJJFIHPILLJ_GOCKHFPOMPK_OFFSET UNITYSDK_OFFSET(0x10BB09B0)
#define KKCHPCLGEDD_AJJFIHPILLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x10BB09A0)

inline static constexpr unsigned int KKCHPCLGEDD_AJJFIHPILLJ_TypeDefinitionIndex = 64672;

class KKCHPCLGEDD_AJJFIHPILLJ : public ::System::Object
{
public:
	::System::Action* NMAOAKNDMMI; // 0x10
	::System::Boolean DMFOFIMJKNF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_AJJFIHPILLJ__CTOR_OFFSET))(this);
	}

	::System::Void GOCKHFPOMPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_AJJFIHPILLJ_GOCKHFPOMPK_OFFSET))(this);
	}
};
