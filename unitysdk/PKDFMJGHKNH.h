#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAAEIMELPDG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PKDFMJGHKNH_CIMLOHNJDJF_OFFSET UNITYSDK_OFFSET(0x1EDC6EF0)
#define PKDFMJGHKNH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EDC7110)
#define PKDFMJGHKNH_EOOAPDOAAFL_OFFSET UNITYSDK_OFFSET(0x1EDC7000)
#define PKDFMJGHKNH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EDC6ED0)
#define PKDFMJGHKNH_KHJGAHCADLF_OFFSET UNITYSDK_OFFSET(0x1EDC7200)
#define PKDFMJGHKNH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EDC6EE0)
#define PKDFMJGHKNH__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDC6EC0)

inline static constexpr unsigned int PKDFMJGHKNH_TypeDefinitionIndex = 15223;

class PKDFMJGHKNH : public ::System::Object
{
public:
	::DAAEIMELPDG PCKGGOHFLAO; // 0x10
	::System::String* FMLAGFGFGHC; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* GDNFFGCDPOA; // 0x30
	::System::String* DBALIEILBHG; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x44

	::System::Void _ctor(::DAAEIMELPDG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DAAEIMELPDG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PKDFMJGHKNH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PKDFMJGHKNH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDFMJGHKNH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* CIMLOHNJDJF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDFMJGHKNH_CIMLOHNJDJF_OFFSET))(this);
	}

	::System::String* EOOAPDOAAFL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDFMJGHKNH_EOOAPDOAAFL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDFMJGHKNH_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* KHJGAHCADLF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKDFMJGHKNH_KHJGAHCADLF_OFFSET))(this);
	}
};
