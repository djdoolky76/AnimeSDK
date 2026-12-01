#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMLHNCMIFBA.h"
#include "unitysdk/System/Object.h"

class FOGBHAOCKFE;
class JLMOBEIEGJH;
namespace System { class Action; }

#define FOGBHAOCKFE_HAHOGINIIHI_FOIDMJADJIL_OFFSET UNITYSDK_OFFSET(0x17773420)
#define FOGBHAOCKFE_HAHOGINIIHI_JNIIHKBENJI_OFFSET UNITYSDK_OFFSET(0x177733C0)
#define FOGBHAOCKFE_HAHOGINIIHI_KGGCMFGFEHM_OFFSET UNITYSDK_OFFSET(0x177733F0)
#define FOGBHAOCKFE_HAHOGINIIHI_ONLLNAGCCIK_OFFSET UNITYSDK_OFFSET(0x17773510)
#define FOGBHAOCKFE_HAHOGINIIHI__CTOR_OFFSET UNITYSDK_OFFSET(0x177733B0)

inline static constexpr unsigned int FOGBHAOCKFE_HAHOGINIIHI_TypeDefinitionIndex = 90567;

class FOGBHAOCKFE_HAHOGINIIHI : public ::System::Object
{
public:
	::System::Action* GDOGEABLGGD; // 0x10
	::System::Action* CCGLIINOLOE; // 0x18
	::FOGBHAOCKFE* FNBOEMNMCMG; // 0x20
	::JLMOBEIEGJH* MJFHCILKFPG; // 0x28
	::HMLHNCMIFBA DFAEJKIBHIJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBHAOCKFE_HAHOGINIIHI__CTOR_OFFSET))(this);
	}

	::System::Void JNIIHKBENJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBHAOCKFE_HAHOGINIIHI_JNIIHKBENJI_OFFSET))(this);
	}

	::System::Void KGGCMFGFEHM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBHAOCKFE_HAHOGINIIHI_KGGCMFGFEHM_OFFSET))(this);
	}

	::System::Void FOIDMJADJIL(::System::Boolean IGIEHJIFLJG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOGBHAOCKFE_HAHOGINIIHI_FOIDMJADJIL_OFFSET))(this, IGIEHJIFLJG);
	}

	::System::Void ONLLNAGCCIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBHAOCKFE_HAHOGINIIHI_ONLLNAGCCIK_OFFSET))(this);
	}
};
