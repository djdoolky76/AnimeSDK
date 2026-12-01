#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBDKNCIBMFE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NLNHIHGEHEH_BDJOAIBDILK_OFFSET UNITYSDK_OFFSET(0x1F724D80)
#define NLNHIHGEHEH_DBFOJHIGKFL_OFFSET UNITYSDK_OFFSET(0x1F724C70)
#define NLNHIHGEHEH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F724B80)
#define NLNHIHGEHEH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F724E90)
#define NLNHIHGEHEH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F724EA0)
#define NLNHIHGEHEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1F724B70)

inline static constexpr unsigned int NLNHIHGEHEH_TypeDefinitionIndex = 17259;

class NLNHIHGEHEH : public ::System::Object
{
public:
	::System::String* AEGJAOLINCC; // 0x10
	::JBDKNCIBMFE PCKGGOHFLAO; // 0x18
	::System::String* AJILCMJFGKM; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::JBDKNCIBMFE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JBDKNCIBMFE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NLNHIHGEHEH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNHIHGEHEH_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* DBFOJHIGKFL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNHIHGEHEH_DBFOJHIGKFL_OFFSET))(this);
	}

	::System::String* BDJOAIBDILK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNHIHGEHEH_BDJOAIBDILK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NLNHIHGEHEH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNHIHGEHEH_LHFANFEPJHL_OFFSET))(this);
	}
};
