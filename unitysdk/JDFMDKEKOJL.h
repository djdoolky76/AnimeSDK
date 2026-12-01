#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine::Events { class UnityAction; }

#define JDFMDKEKOJL__CTOR_OFFSET UNITYSDK_OFFSET(0x17854C80)

inline static constexpr unsigned int JDFMDKEKOJL_TypeDefinitionIndex = 44832;

class JDFMDKEKOJL : public ::System::Object
{
public:
	::UnityEngine::Events::UnityAction* AHGEPLIKEFM; // 0x10
	::System::String* PBMMPNNPBCB; // 0x18
	::System::Int32 IKMKIFGMEAL; // 0x20
	::System::Int32 DOOJAEONHGI; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFMDKEKOJL__CTOR_OFFSET))(this);
	}
};
