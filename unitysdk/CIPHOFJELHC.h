#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEHFABBBCBD.h"
#include "unitysdk/NOMFEOFFLEI.h"
#include "unitysdk/ProtoScript/NodeState.h"
#include "unitysdk/ProtoScript/NodeVisible.h"
#include "unitysdk/System/ValueType.h"

class FJDFJGGCLCK;

#define CIPHOFJELHC__CTOR_OFFSET UNITYSDK_OFFSET(0x74A2B0)

inline static constexpr unsigned int CIPHOFJELHC_TypeDefinitionIndex = 88047;

struct alignas(4) CIPHOFJELHC
{
	::ProtoScript::NodeState NBBCALNMCAF; // 0x10
	::ProtoScript::NodeVisible JOCDKIBCCGE; // 0x14
	::NOMFEOFFLEI KAFDDAGOALJ; // 0x18
	::DEHFABBBCBD OOAOAODDAJH; // 0x1C

	::System::Void _ctor(::FJDFJGGCLCK* JKGOCEMCGHN)
	{
		return ((::System::Void(*)(::PVOID, ::FJDFJGGCLCK*))((::PBYTE)hIl2Cpp + CIPHOFJELHC__CTOR_OFFSET))(this, JKGOCEMCGHN);
	}
};
