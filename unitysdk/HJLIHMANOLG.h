#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOGHMNOJHMP.h"
#include "unitysdk/ProtoScript/ChessUIControlType.h"

namespace System { class String; }

#define HJLIHMANOLG_CCNEEPHEKFM_OFFSET UNITYSDK_OFFSET(0x178D0040)
#define HJLIHMANOLG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x178CFFC0)
#define HJLIHMANOLG_KAFHGNGIPFB_OFFSET UNITYSDK_OFFSET(0x178D0030)
#define HJLIHMANOLG_KIEBBDMAFLO_OFFSET UNITYSDK_OFFSET(0x178D0050)
#define HJLIHMANOLG_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x178D0060)
#define HJLIHMANOLG_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x178D0070)
#define HJLIHMANOLG_PAONCNAIIDD_OFFSET UNITYSDK_OFFSET(0x178CFFB0)
#define HJLIHMANOLG__CTOR_OFFSET UNITYSDK_OFFSET(0x178CFFA0)

inline static constexpr unsigned int HJLIHMANOLG_TypeDefinitionIndex = 94400;

class HJLIHMANOLG : public ::BOGHMNOJHMP
{
public:
	::System::String* _MDNHADKELMM_k__BackingField; // 0x10
	::ProtoScript::ChessUIControlType _AKDBFOCJHBB_k__BackingField; // 0x18
	::System::Int32 _HKDBKBFECMP_k__BackingField; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJLIHMANOLG__CTOR_OFFSET))(this);
	}

	::System::Void PAONCNAIIDD(::ProtoScript::ChessUIControlType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ProtoScript::ChessUIControlType))((::PBYTE)hIl2Cpp + HJLIHMANOLG_PAONCNAIIDD_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::HJLIHMANOLG* GNKOMIEMKDG()
	{
		return ((::HJLIHMANOLG*(*)())((::PBYTE)hIl2Cpp + HJLIHMANOLG_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void KAFHGNGIPFB(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HJLIHMANOLG_KAFHGNGIPFB_OFFSET))(this, HNKPIJBBEMN);
	}

	::ProtoScript::ChessUIControlType CCNEEPHEKFM()
	{
		return ((::ProtoScript::ChessUIControlType(*)(::PVOID))((::PBYTE)hIl2Cpp + HJLIHMANOLG_CCNEEPHEKFM_OFFSET))(this);
	}

	::System::String* KIEBBDMAFLO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJLIHMANOLG_KIEBBDMAFLO_OFFSET))(this);
	}

	::System::Void LAGGGACDHKD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJLIHMANOLG_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MFPDHKIAIJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJLIHMANOLG_MFPDHKIAIJL_OFFSET))(this);
	}
};
