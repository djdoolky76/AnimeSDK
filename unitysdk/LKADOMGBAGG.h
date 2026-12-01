#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ScePadTriggerMask.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PFICCBEIKML.h"

namespace MoleMole { class ConfigPinball; }
namespace System { class String; }

#define LKADOMGBAGG_BIIFDNDJBOK_OFFSET UNITYSDK_OFFSET(0x14DC0840)
#define LKADOMGBAGG_FJBCGNBGHPD_OFFSET UNITYSDK_OFFSET(0x14DC0940)
#define LKADOMGBAGG_GDFFJINJGNE_OFFSET UNITYSDK_OFFSET(0x14DC10B0)
#define LKADOMGBAGG_GIJOEGLNEHH_OFFSET UNITYSDK_OFFSET(0x14DC06F0)
#define LKADOMGBAGG_KBDGFMNIGEJ_OFFSET UNITYSDK_OFFSET(0x14DC0680)
#define LKADOMGBAGG_KCBFEILJCEA_OFFSET UNITYSDK_OFFSET(0x14DC0B10)
#define LKADOMGBAGG__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC0670)

inline static constexpr unsigned int LKADOMGBAGG_TypeDefinitionIndex = 52111;

class LKADOMGBAGG : public ::System::Object
{
public:
	// static const ::System::String* IOAIMCIOPGK; // 0x0
	// static const ::System::String* KEBNNODNPJO; // 0x0
	// static const ::System::Single LAHGIFMJCLC; // 0x0
	// static const ::System::Single CEKPKOBFIKK; // 0x0
	::System::Single GGKDGPIEMDF; // 0x10
	::System::Single GEIGNFPBLEL; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKADOMGBAGG__CTOR_OFFSET))(this);
	}

	::System::Void KBDGFMNIGEJ(::ScePadTriggerMask FMHDGJIDBHD, ::System::Single NBEGCDAHBFN)
	{
		return ((::System::Void(*)(::PVOID, ::ScePadTriggerMask, ::System::Single))((::PBYTE)hIl2Cpp + LKADOMGBAGG_KBDGFMNIGEJ_OFFSET))(this, FMHDGJIDBHD, NBEGCDAHBFN);
	}

	static ::System::Void GIJOEGLNEHH(::ScePadTriggerMask FMHDGJIDBHD, ::System::String* BEGMHGLAKAG, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::ScePadTriggerMask, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + LKADOMGBAGG_GIJOEGLNEHH_OFFSET))(FMHDGJIDBHD, BEGMHGLAKAG, HNADDAHLIFJ);
	}

	static ::System::Boolean BIIFDNDJBOK(::PFICCBEIKML GGIDLIJIBBJ, ::ScePadTriggerMask& FMHDGJIDBHD)
	{
		return ((::System::Boolean(*)(::PFICCBEIKML, ::ScePadTriggerMask&))((::PBYTE)hIl2Cpp + LKADOMGBAGG_BIIFDNDJBOK_OFFSET))(GGIDLIJIBBJ, FMHDGJIDBHD);
	}

	::System::Void FJBCGNBGHPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKADOMGBAGG_FJBCGNBGHPD_OFFSET))(this);
	}

	::System::Void KCBFEILJCEA(::PFICCBEIKML GGIDLIJIBBJ, ::MoleMole::ConfigPinball* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::PFICCBEIKML, ::MoleMole::ConfigPinball*))((::PBYTE)hIl2Cpp + LKADOMGBAGG_KCBFEILJCEA_OFFSET))(this, GGIDLIJIBBJ, HBJOMBHDEDL);
	}

	::System::Single GDFFJINJGNE(::ScePadTriggerMask FMHDGJIDBHD)
	{
		return ((::System::Single(*)(::PVOID, ::ScePadTriggerMask))((::PBYTE)hIl2Cpp + LKADOMGBAGG_GDFFJINJGNE_OFFSET))(this, FMHDGJIDBHD);
	}
};
