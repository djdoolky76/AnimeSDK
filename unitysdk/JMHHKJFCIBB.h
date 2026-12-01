#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELCGBKCMJND.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JMHHKJFCIBB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17445B90)
#define JMHHKJFCIBB_FMKKFCEJFPL_OFFSET UNITYSDK_OFFSET(0x17445DE0)
#define JMHHKJFCIBB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17445DD0)
#define JMHHKJFCIBB_JFJJBBBKMKD_OFFSET UNITYSDK_OFFSET(0x17445C80)
#define JMHHKJFCIBB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17445DC0)
#define JMHHKJFCIBB_OEHICOLOPEG_OFFSET UNITYSDK_OFFSET(0x17445A50)
#define JMHHKJFCIBB__CTOR_OFFSET UNITYSDK_OFFSET(0x17445A40)

inline static constexpr unsigned int JMHHKJFCIBB_TypeDefinitionIndex = 9201;

class JMHHKJFCIBB : public ::System::Object
{
public:
	::System::String* FANIDHBGDNE; // 0x10
	::ELCGBKCMJND PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 DDMPKDPFKBJ; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 JFBPCKDHOLK; // 0x38

	::System::Void _ctor(::ELCGBKCMJND PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ELCGBKCMJND, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JMHHKJFCIBB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 OEHICOLOPEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHHKJFCIBB_OEHICOLOPEG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHHKJFCIBB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 JFJJBBBKMKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHHKJFCIBB_JFJJBBBKMKD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHHKJFCIBB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JMHHKJFCIBB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* FMKKFCEJFPL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHHKJFCIBB_FMKKFCEJFPL_OFFSET))(this);
	}
};
