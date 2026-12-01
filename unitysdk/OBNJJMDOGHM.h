#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/LevelShootGameConfig_WaveType.h"
#include "unitysdk/System/Object.h"

class GINMKLCHEGE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OBNJJMDOGHM_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x12920410)
#define OBNJJMDOGHM_FIIJPILLKCF_OFFSET UNITYSDK_OFFSET(0x129205D0)
#define OBNJJMDOGHM_FLMLDPDJGOJ_OFFSET UNITYSDK_OFFSET(0x129211D0)
#define OBNJJMDOGHM_GKAFOKPFGDP_OFFSET UNITYSDK_OFFSET(0x129206E0)
#define OBNJJMDOGHM_IHENNBPFMIE_OFFSET UNITYSDK_OFFSET(0x12920950)
#define OBNJJMDOGHM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x12920BE0)
#define OBNJJMDOGHM_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x129209F0)
#define OBNJJMDOGHM_KNPGECINGGG_OFFSET UNITYSDK_OFFSET(0x129203B0)
#define OBNJJMDOGHM_MPBHLEFBADJ_OFFSET UNITYSDK_OFFSET(0x129209A0)
#define OBNJJMDOGHM_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x12920800)
#define OBNJJMDOGHM__CTOR_OFFSET UNITYSDK_OFFSET(0x12920330)

inline static constexpr unsigned int OBNJJMDOGHM_TypeDefinitionIndex = 94327;

class OBNJJMDOGHM : public ::System::Object
{
public:
	::System::String* OJJFPMJNAPM; // 0x10
	::System::Collections::Generic::List_1<::GINMKLCHEGE*>* JFIKFFAPAJB; // 0x18
	::System::Single FFIGHHFLLNH; // 0x20
	::MoleMole::Config::LevelShootGameConfig_WaveType JGHOEENCBDL; // 0x24
	::System::Single JCNPBHNNIJB; // 0x28
	::System::Single HNADDAHLIFJ; // 0x2C
	::System::Boolean KDJEDMMAIGH; // 0x30
	::System::Boolean MDGOHFHOOIL; // 0x31
	::System::Byte _padding0[0x2];
	::System::Single CPEPAIMGIKF; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNJJMDOGHM__CTOR_OFFSET))(this);
	}

	::System::Void KNPGECINGGG(::System::Single CPEPAIMGIKF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBNJJMDOGHM_KNPGECINGGG_OFFSET))(this, CPEPAIMGIKF);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBNJJMDOGHM_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNJJMDOGHM_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean GKAFOKPFGDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNJJMDOGHM_GKAFOKPFGDP_OFFSET))(this);
	}

	::System::Single IHENNBPFMIE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNJJMDOGHM_IHENNBPFMIE_OFFSET))(this);
	}

	::System::Void FIIJPILLKCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNJJMDOGHM_FIIJPILLKCF_OFFSET))(this);
	}

	::System::Single MPBHLEFBADJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNJJMDOGHM_MPBHLEFBADJ_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNJJMDOGHM_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 KHPHPEHPPIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OBNJJMDOGHM_KBMCCJFGBFI_OFFSET))(this, KHPHPEHPPIJ);
	}

	::System::Boolean FLMLDPDJGOJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNJJMDOGHM_FLMLDPDJGOJ_OFFSET))(this);
	}
};
