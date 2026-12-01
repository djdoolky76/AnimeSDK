#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEPGHKBKHOG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define DAPELHCAIEA_CJLACDEBCPL_OFFSET UNITYSDK_OFFSET(0x19340090)
#define DAPELHCAIEA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1933FD00)
#define DAPELHCAIEA_HEADKENOJID_OFFSET UNITYSDK_OFFSET(0x1933FF50)
#define DAPELHCAIEA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1933FDF0)
#define DAPELHCAIEA_HJIIIGCGNCG_OFFSET UNITYSDK_OFFSET(0x1933FE00)
#define DAPELHCAIEA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1933FF40)
#define DAPELHCAIEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1933FCF0)

inline static constexpr unsigned int DAPELHCAIEA_TypeDefinitionIndex = 10271;

class DAPELHCAIEA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::DEPGHKBKHOG PCKGGOHFLAO; // 0x18
	::System::Byte FAENICJPIJI; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 IEDHKGBDNCP; // 0x2C
	::System::Int32 ANLJGHLFBAI; // 0x30
	::System::Int32 KEFHOJJCOEI; // 0x34

	::System::Void _ctor(::DEPGHKBKHOG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DEPGHKBKHOG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DAPELHCAIEA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPELHCAIEA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAPELHCAIEA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HJIIIGCGNCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPELHCAIEA_HJIIIGCGNCG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPELHCAIEA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 HEADKENOJID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPELHCAIEA_HEADKENOJID_OFFSET))(this);
	}

	::System::Int32 CJLACDEBCPL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPELHCAIEA_CJLACDEBCPL_OFFSET))(this);
	}
};
