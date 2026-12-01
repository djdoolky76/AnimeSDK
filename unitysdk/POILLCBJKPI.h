#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJONOBPKCIJ.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"

namespace System { class String; }

#define POILLCBJKPI_ADEPMJKIBLP_OFFSET UNITYSDK_OFFSET(0x153BEF00)
#define POILLCBJKPI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x153BF130)
#define POILLCBJKPI_BIADEBBCEKH_OFFSET UNITYSDK_OFFSET(0x153BEE30)
#define POILLCBJKPI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x153BEF90)
#define POILLCBJKPI_JNAFGONGLMD_OFFSET UNITYSDK_OFFSET(0x153BEEF0)
#define POILLCBJKPI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x153BF020)
#define POILLCBJKPI_NPFAILKIOCC_OFFSET UNITYSDK_OFFSET(0x153BEDF0)
#define POILLCBJKPI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x153BF0B0)
#define POILLCBJKPI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x153BEE70)
#define POILLCBJKPI__CCTOR_OFFSET UNITYSDK_OFFSET(0x153BEF10)
#define POILLCBJKPI__CTOR_OFFSET UNITYSDK_OFFSET(0x153BEF80)

inline static constexpr unsigned int POILLCBJKPI_TypeDefinitionIndex = 58532;

class POILLCBJKPI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x37; // 0x0
	::GJONOBPKCIJ _DPFOBMBCDPB_k__BackingField; // 0x20
	::MoleMole::Config::BuffGroupName PKFKEKIFMJG; // 0x24
	::System::UInt32 NOIOFNBABNB; // 0x28
	::System::Int32 DFPLEMNCGNG; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POILLCBJKPI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POILLCBJKPI__CTOR_OFFSET))(this);
	}

	::System::Int32 NPFAILKIOCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POILLCBJKPI_NPFAILKIOCC_OFFSET))(this);
	}

	::MoleMole::Config::BuffGroupName BIADEBBCEKH()
	{
		return ((::MoleMole::Config::BuffGroupName(*)(::PVOID))((::PBYTE)hIl2Cpp + POILLCBJKPI_BIADEBBCEKH_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + POILLCBJKPI_TOSTRING_OFFSET))(this);
	}

	::GJONOBPKCIJ JNAFGONGLMD()
	{
		return ((::GJONOBPKCIJ(*)(::PVOID))((::PBYTE)hIl2Cpp + POILLCBJKPI_JNAFGONGLMD_OFFSET))(this);
	}

	::System::Void ADEPMJKIBLP(::GJONOBPKCIJ HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GJONOBPKCIJ))((::PBYTE)hIl2Cpp + POILLCBJKPI_ADEPMJKIBLP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POILLCBJKPI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POILLCBJKPI_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 ACINCMMJOCA, ::System::UInt32 CPBMKNNLEOB, ::MoleMole::Config::BuffGroupName PKFKEKIFMJG, ::System::Int32 BONJPKKOKFK, ::System::Boolean CBNEBJBNAGD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::MoleMole::Config::BuffGroupName, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + POILLCBJKPI_PJPMNEMEHCJ_OFFSET))(this, ACINCMMJOCA, CPBMKNNLEOB, PKFKEKIFMJG, BONJPKKOKFK, CBNEBJBNAGD);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + POILLCBJKPI_BAFJFFOCDAC_OFFSET))(this);
	}
};
