#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBMLLOANEDM_EGIGEAPNNEH;
namespace System { class Action; }
namespace System { class String; }

#define FBMLLOANEDM_ABMCJMHDJLA_OFFSET UNITYSDK_OFFSET(0x134889E0)
#define FBMLLOANEDM_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x13489030)
#define FBMLLOANEDM_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x13488ED0)
#define FBMLLOANEDM_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x13488F50)
#define FBMLLOANEDM_KAMJLLIIBDB_OFFSET UNITYSDK_OFFSET(0x13488FE0)
#define FBMLLOANEDM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x13489080)
#define FBMLLOANEDM_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x134892E0)
#define FBMLLOANEDM_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x13488980)
#define FBMLLOANEDM_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x13488700)
#define FBMLLOANEDM_OGIKFIIIEJN_OFFSET UNITYSDK_OFFSET(0x13488D20)
#define FBMLLOANEDM__CTOR_OFFSET UNITYSDK_OFFSET(0x134886F0)

inline static constexpr unsigned int FBMLLOANEDM_TypeDefinitionIndex = 75542;

class FBMLLOANEDM : public ::System::Object
{
public:
	::FBMLLOANEDM_EGIGEAPNNEH* AJCCCKNGFAC; // 0x10
	::System::Boolean MIKJCCHKKGN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMLLOANEDM__CTOR_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single LHPBAGCFALE, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FBMLLOANEDM_LNGEAACMLEP_OFFSET))(this, LHPBAGCFALE, JIFKLPMPILA);
	}

	::System::Void OGIKFIIIEJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMLLOANEDM_OGIKFIIIEJN_OFFSET))(this);
	}

	::System::Void FCAKOEMNKAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMLLOANEDM_FCAKOEMNKAL_OFFSET))(this);
	}

	::System::Void KAMJLLIIBDB(::System::String* DIPAMCOIFKL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FBMLLOANEDM_KAMJLLIIBDB_OFFSET))(this, DIPAMCOIFKL);
	}

	::System::Void ABMCJMHDJLA(::System::Single OFDHJCAODLC, ::System::Action* BGJIGCIJJIO, ::System::Action* BIOHJAKCKMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + FBMLLOANEDM_ABMCJMHDJLA_OFFSET))(this, OFDHJCAODLC, BGJIGCIJJIO, BIOHJAKCKMP);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMLLOANEDM_KLOIOCDONJE_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMLLOANEDM_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMLLOANEDM_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMLLOANEDM_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMLLOANEDM_EDBCNNNPDBA_OFFSET))(this);
	}
};
