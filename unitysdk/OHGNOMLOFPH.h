#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AAAOLIANIOG;
class AGCDNBKNINL;
class EFHCKMCCHMD;
class FEAHNFLCEPA;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OHGNOMLOFPH_DHAFLIGNLNL_OFFSET UNITYSDK_OFFSET(0x19265A60)
#define OHGNOMLOFPH_GKPHAGKOFEA_OFFSET UNITYSDK_OFFSET(0x19265DE0)
#define OHGNOMLOFPH_HBAFNPLCOCD_OFFSET UNITYSDK_OFFSET(0x19266550)
#define OHGNOMLOFPH_HGGHEBHJOOG_OFFSET UNITYSDK_OFFSET(0x19266840)
#define OHGNOMLOFPH_IAIGDOLFCHM_OFFSET UNITYSDK_OFFSET(0x192660A0)
#define OHGNOMLOFPH_JKEDEAGEOPD_OFFSET UNITYSDK_OFFSET(0x19265CE0)
#define OHGNOMLOFPH_KGPIKLNNBAA_OFFSET UNITYSDK_OFFSET(0x19266A50)
#define OHGNOMLOFPH_LBCPODFMEDI_OFFSET UNITYSDK_OFFSET(0x19265950)
#define OHGNOMLOFPH_NINABHHLKBO_OFFSET UNITYSDK_OFFSET(0x19265EC0)
#define OHGNOMLOFPH_PCJANKONGGA_OFFSET UNITYSDK_OFFSET(0x19266D00)
#define OHGNOMLOFPH__CTOR_OFFSET UNITYSDK_OFFSET(0x192658C0)

inline static constexpr unsigned int OHGNOMLOFPH_TypeDefinitionIndex = 74587;

class OHGNOMLOFPH : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::AGCDNBKNINL*>* OHFMOBANDIC; // 0x10
	::System::UInt32 NIILJCKCNLO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGNOMLOFPH__CTOR_OFFSET))(this);
	}

	::System::Void LBCPODFMEDI(::System::UInt32 GDBFBIIFCPC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OHGNOMLOFPH_LBCPODFMEDI_OFFSET))(this, GDBFBIIFCPC);
	}

	::System::Void DHAFLIGNLNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGNOMLOFPH_DHAFLIGNLNL_OFFSET))(this);
	}

	::System::Boolean JKEDEAGEOPD(::System::UInt32 GDBFBIIFCPC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OHGNOMLOFPH_JKEDEAGEOPD_OFFSET))(this, GDBFBIIFCPC);
	}

	::AGCDNBKNINL* GKPHAGKOFEA(::System::UInt32 GDBFBIIFCPC)
	{
		return ((::AGCDNBKNINL*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OHGNOMLOFPH_GKPHAGKOFEA_OFFSET))(this, GDBFBIIFCPC);
	}

	::System::Void NINABHHLKBO(::FEAHNFLCEPA* GMKAEGDFPLC)
	{
		return ((::System::Void(*)(::PVOID, ::FEAHNFLCEPA*))((::PBYTE)hIl2Cpp + OHGNOMLOFPH_NINABHHLKBO_OFFSET))(this, GMKAEGDFPLC);
	}

	::System::Void HBAFNPLCOCD(::System::Collections::Generic::List_1<::AAAOLIANIOG*>* NIEMJGDODOG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AAAOLIANIOG*>*))((::PBYTE)hIl2Cpp + OHGNOMLOFPH_HBAFNPLCOCD_OFFSET))(this, NIEMJGDODOG);
	}

	::System::Void IAIGDOLFCHM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGNOMLOFPH_IAIGDOLFCHM_OFFSET))(this);
	}

	::System::Void HGGHEBHJOOG(::System::UInt32 GDBFBIIFCPC, ::System::Action* LEBAJAPDFFP, ::System::Boolean KCGMCKPECLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + OHGNOMLOFPH_HGGHEBHJOOG_OFFSET))(this, GDBFBIIFCPC, LEBAJAPDFFP, KCGMCKPECLD);
	}

	::System::Void KGPIKLNNBAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGNOMLOFPH_KGPIKLNNBAA_OFFSET))(this);
	}

	::System::Void PCJANKONGGA(::EFHCKMCCHMD* FPLMGJKHPNK)
	{
		return ((::System::Void(*)(::PVOID, ::EFHCKMCCHMD*))((::PBYTE)hIl2Cpp + OHGNOMLOFPH_PCJANKONGGA_OFFSET))(this, FPLMGJKHPNK);
	}
};
