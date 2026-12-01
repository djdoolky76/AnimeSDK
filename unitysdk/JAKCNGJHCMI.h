#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOAIEMAJPDL.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define JAKCNGJHCMI_AOJCABCHMNC_1_OFFSET UNITYSDK_OFFSET(0x160C2C20)
#define JAKCNGJHCMI_AOJCABCHMNC_OFFSET UNITYSDK_OFFSET(0x160C2B70)
#define JAKCNGJHCMI_GNEINLCGCOB_OFFSET UNITYSDK_OFFSET(0x160C2D80)
#define JAKCNGJHCMI_KIFOGJJDFGG_1_OFFSET UNITYSDK_OFFSET(0x160C2DD0)
#define JAKCNGJHCMI_KIFOGJJDFGG_OFFSET UNITYSDK_OFFSET(0x160C2A30)
#define JAKCNGJHCMI_PGFOBJGOLED_1_OFFSET UNITYSDK_OFFSET(0x160C2CD0)
#define JAKCNGJHCMI_PGFOBJGOLED_OFFSET UNITYSDK_OFFSET(0x160C2AC0)
#define JAKCNGJHCMI__CTOR_OFFSET UNITYSDK_OFFSET(0x160C2A20)

inline static constexpr unsigned int JAKCNGJHCMI_TypeDefinitionIndex = 51639;

class JAKCNGJHCMI : public ::System::Object
{
public:
	::System::Action_1<::AOAIEMAJPDL>* BDHNJEFFDEG; // 0x10
	::System::Action_2<::AOAIEMAJPDL, ::System::Object*>* AOHMIHMBPKC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKCNGJHCMI__CTOR_OFFSET))(this);
	}

	::System::Void KIFOGJJDFGG(::AOAIEMAJPDL CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::AOAIEMAJPDL))((::PBYTE)hIl2Cpp + JAKCNGJHCMI_KIFOGJJDFGG_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void PGFOBJGOLED(::System::Action_1<::AOAIEMAJPDL>* MNGFHDFNJLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::AOAIEMAJPDL>*))((::PBYTE)hIl2Cpp + JAKCNGJHCMI_PGFOBJGOLED_OFFSET))(this, MNGFHDFNJLC);
	}

	::System::Void AOJCABCHMNC(::System::Action_2<::AOAIEMAJPDL, ::System::Object*>* MNGFHDFNJLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::AOAIEMAJPDL, ::System::Object*>*))((::PBYTE)hIl2Cpp + JAKCNGJHCMI_AOJCABCHMNC_OFFSET))(this, MNGFHDFNJLC);
	}

	::System::Void AOJCABCHMNC_1(::System::Action_1<::AOAIEMAJPDL>* MNGFHDFNJLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::AOAIEMAJPDL>*))((::PBYTE)hIl2Cpp + JAKCNGJHCMI_AOJCABCHMNC_1_OFFSET))(this, MNGFHDFNJLC);
	}

	::System::Void PGFOBJGOLED_1(::System::Action_2<::AOAIEMAJPDL, ::System::Object*>* MNGFHDFNJLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::AOAIEMAJPDL, ::System::Object*>*))((::PBYTE)hIl2Cpp + JAKCNGJHCMI_PGFOBJGOLED_1_OFFSET))(this, MNGFHDFNJLC);
	}

	::System::Void GNEINLCGCOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKCNGJHCMI_GNEINLCGCOB_OFFSET))(this);
	}

	::System::Void KIFOGJJDFGG_1(::AOAIEMAJPDL CKIBKCOOHPF, ::System::Object* DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::AOAIEMAJPDL, ::System::Object*))((::PBYTE)hIl2Cpp + JAKCNGJHCMI_KIFOGJJDFGG_1_OFFSET))(this, CKIBKCOOHPF, DFAEJKIBHIJ);
	}
};
