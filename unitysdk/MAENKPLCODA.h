#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/INHALEPNEJE.h"
#include "unitysdk/LGDLEDFBADE.h"
#include "unitysdk/System/Object.h"

class DGGOFOKPLLO;
class NIIMICDEOEC;
namespace System { class String; }

#define MAENKPLCODA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x16919DA0)
#define MAENKPLCODA__CTOR_2_OFFSET UNITYSDK_OFFSET(0x16919E10)
#define MAENKPLCODA__CTOR_OFFSET UNITYSDK_OFFSET(0x16919D90)

inline static constexpr unsigned int MAENKPLCODA_TypeDefinitionIndex = 86971;

class MAENKPLCODA : public ::System::Object
{
public:
	::System::String* KNECBPPFBHH; // 0x10
	::System::String* NDOFEIAGHJP; // 0x18
	::System::String* KPPBDOEDEKF; // 0x20
	::System::String* FFMLLMPPDCC; // 0x28
	::System::String* KFCKBODGKHJ; // 0x30
	::System::String* BJMPMCICKAC; // 0x38
	::System::String* LABJNCOCPDE; // 0x40
	::System::String* GDLGNMPCCOF; // 0x48
	::LGDLEDFBADE OEICJFPJEIP; // 0x50
	::System::Int32 CJDHHKACOIJ; // 0x54
	::System::Int32 EMHOOBKCAOG; // 0x58
	::INHALEPNEJE OJJCCPNEMAL; // 0x5C
	::System::Boolean GJFPIPIEDLJ; // 0x60
	::System::Boolean KFKJMOKFNOC; // 0x61
	::System::Boolean CMIKBIOIMCM; // 0x62
	::System::Byte _padding0[0x1];
	::System::Int32 HDIPGMIPFDC; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAENKPLCODA__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::DGGOFOKPLLO* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::DGGOFOKPLLO*))((::PBYTE)hIl2Cpp + MAENKPLCODA__CTOR_1_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void _ctor_2(::NIIMICDEOEC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::NIIMICDEOEC*))((::PBYTE)hIl2Cpp + MAENKPLCODA__CTOR_2_OFFSET))(this, PHHDCIKMJBO);
	}
};
