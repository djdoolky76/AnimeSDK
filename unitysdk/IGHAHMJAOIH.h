#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IPJAOLOHFJA;
namespace MoleMole { class MonoLayoutTween; }
namespace System { class Action; }
namespace UnityEngine { class Transform; }

#define IGHAHMJAOIH_CAPFNINAFBA_OFFSET UNITYSDK_OFFSET(0x18A322A0)
#define IGHAHMJAOIH_KCLHBDPDLOH_OFFSET UNITYSDK_OFFSET(0x18A32440)
#define IGHAHMJAOIH_KKOOPPBLMHB_OFFSET UNITYSDK_OFFSET(0x18A32910)
#define IGHAHMJAOIH_LDILMFJMKKF_OFFSET UNITYSDK_OFFSET(0x18A325E0)
#define IGHAHMJAOIH_LEKEOBDGEJH_OFFSET UNITYSDK_OFFSET(0x18A32020)
#define IGHAHMJAOIH_NEHJLFGBPEK_OFFSET UNITYSDK_OFFSET(0x18A320E0)
#define IGHAHMJAOIH_OCIABDCJJLJ_OFFSET UNITYSDK_OFFSET(0x18A32790)
#define IGHAHMJAOIH__CTOR_OFFSET UNITYSDK_OFFSET(0x18A32080)

inline static constexpr unsigned int IGHAHMJAOIH_TypeDefinitionIndex = 60111;

class IGHAHMJAOIH : public ::System::Object
{
public:
	::System::Action* NDNICBHLOCL; // 0x10
	::MoleMole::MonoLayoutTween* IHNDDECCPPL; // 0x18

	::System::Void _ctor(::MoleMole::MonoLayoutTween* DEHINEPKLJG, ::IPJAOLOHFJA* LLEBFHPFHCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoLayoutTween*, ::IPJAOLOHFJA*))((::PBYTE)hIl2Cpp + IGHAHMJAOIH__CTOR_OFFSET))(this, DEHINEPKLJG, LLEBFHPFHCL);
	}

	::UnityEngine::Transform* LEKEOBDGEJH()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGHAHMJAOIH_LEKEOBDGEJH_OFFSET))(this);
	}

	::System::Void NEHJLFGBPEK(::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IGHAHMJAOIH_NEHJLFGBPEK_OFFSET))(this, EEGJLNBJNBI);
	}

	::System::Void CAPFNINAFBA(::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IGHAHMJAOIH_CAPFNINAFBA_OFFSET))(this, EEGJLNBJNBI);
	}

	::System::Void KCLHBDPDLOH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGHAHMJAOIH_KCLHBDPDLOH_OFFSET))(this);
	}

	::System::Void LDILMFJMKKF(::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IGHAHMJAOIH_LDILMFJMKKF_OFFSET))(this, HNADDAHLIFJ);
	}

	::System::Boolean OCIABDCJJLJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGHAHMJAOIH_OCIABDCJJLJ_OFFSET))(this);
	}

	::System::Boolean KKOOPPBLMHB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGHAHMJAOIH_KKOOPPBLMHB_OFFSET))(this);
	}
};
