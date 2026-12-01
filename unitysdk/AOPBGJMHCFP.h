#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGMDGOMIDFJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define AOPBGJMHCFP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1795A880)
#define AOPBGJMHCFP_FHHCIBMCKCH_OFFSET UNITYSDK_OFFSET(0x1795AAA0)
#define AOPBGJMHCFP_GBNHNCLFNMG_OFFSET UNITYSDK_OFFSET(0x1795A980)
#define AOPBGJMHCFP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1795A970)
#define AOPBGJMHCFP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1795AA90)
#define AOPBGJMHCFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1795A870)

inline static constexpr unsigned int AOPBGJMHCFP_TypeDefinitionIndex = 14104;

class AOPBGJMHCFP : public ::System::Object
{
public:
	::System::String* FFMKBFEDIMF; // 0x10
	::PGMDGOMIDFJ PCKGGOHFLAO; // 0x18
	::System::String* HDEKDAPDDOK; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A

	::System::Void _ctor(::PGMDGOMIDFJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PGMDGOMIDFJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AOPBGJMHCFP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPBGJMHCFP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AOPBGJMHCFP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* GBNHNCLFNMG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPBGJMHCFP_GBNHNCLFNMG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPBGJMHCFP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* FHHCIBMCKCH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPBGJMHCFP_FHHCIBMCKCH_OFFSET))(this);
	}
};
