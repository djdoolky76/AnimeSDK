#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GFBDGMCHNNF;
class MonoUITableScrollV2;
namespace System::Collections { class IEnumerable; }

#define GFBDGMCHNNF_KMEKEPFBJJF_HMNDDJNDAKL_OFFSET UNITYSDK_OFFSET(0x1989D140)
#define GFBDGMCHNNF_KMEKEPFBJJF_MDOHKIOLDIJ_OFFSET UNITYSDK_OFFSET(0x1989CE30)
#define GFBDGMCHNNF_KMEKEPFBJJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1989CE20)

inline static constexpr unsigned int GFBDGMCHNNF_KMEKEPFBJJF_TypeDefinitionIndex = 62969;

class GFBDGMCHNNF_KMEKEPFBJJF : public ::System::Object
{
public:
	::MonoUITableScrollV2* OBCMCOJCKAF; // 0x10
	::GFBDGMCHNNF* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFBDGMCHNNF_KMEKEPFBJJF__CTOR_OFFSET))(this);
	}

	::System::Collections::IEnumerable* MDOHKIOLDIJ()
	{
		return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFBDGMCHNNF_KMEKEPFBJJF_MDOHKIOLDIJ_OFFSET))(this);
	}

	::System::Void HMNDDJNDAKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFBDGMCHNNF_KMEKEPFBJJF_HMNDDJNDAKL_OFFSET))(this);
	}
};
