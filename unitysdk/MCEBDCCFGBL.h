#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MCEBDCCFGBL_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1D357720)
#define MCEBDCCFGBL_EGDANGOEJIG_OFFSET UNITYSDK_OFFSET(0x1D3575C0)
#define MCEBDCCFGBL_FMEGGFCCOOB_OFFSET UNITYSDK_OFFSET(0x1D3577F0)
#define MCEBDCCFGBL_JJEGHGICIIN_OFFSET UNITYSDK_OFFSET(0x1D357690)
#define MCEBDCCFGBL_JOMNJBDIDAG_OFFSET UNITYSDK_OFFSET(0x1D357880)
#define MCEBDCCFGBL_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1D3577A0)
#define MCEBDCCFGBL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1D357570)
#define MCEBDCCFGBL_PLMHFKKLNEK_OFFSET UNITYSDK_OFFSET(0x1D357630)
#define MCEBDCCFGBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D357520)

inline static constexpr unsigned int MCEBDCCFGBL_TypeDefinitionIndex = 49982;

class MCEBDCCFGBL : public ::System::Object
{
public:
	::System::Boolean DFHGHBIHIFN; // 0x10
	::System::Boolean LJCMNCLDIBP; // 0x11
	::System::Boolean KECPIAOGCHC; // 0x12
	::System::Byte _padding0[0x1];
	::System::Single OKHHINCGFIP; // 0x14
	::System::Single ICKPDFOHHBH; // 0x18
	::System::Single FMMEHOGJAOK; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCEBDCCFGBL__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCEBDCCFGBL_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void EGDANGOEJIG(::System::Single OKHHINCGFIP, ::System::Single PFJFBGMKCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MCEBDCCFGBL_EGDANGOEJIG_OFFSET))(this, OKHHINCGFIP, PFJFBGMKCNL);
	}

	::System::Boolean PLMHFKKLNEK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MCEBDCCFGBL_PLMHFKKLNEK_OFFSET))(this);
	}

	::System::Void JJEGHGICIIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCEBDCCFGBL_JJEGHGICIIN_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MCEBDCCFGBL_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCEBDCCFGBL_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Boolean FMEGGFCCOOB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MCEBDCCFGBL_FMEGGFCCOOB_OFFSET))(this);
	}

	::System::Single JOMNJBDIDAG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MCEBDCCFGBL_JOMNJBDIDAG_OFFSET))(this);
	}
};
