#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class BDOLBFLNGGG;
namespace System { class String; }

#define MODDPOKMGNJ_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x764720)
#define MODDPOKMGNJ_JJDFLKAMJCA_OFFSET UNITYSDK_OFFSET(0x132F19F0)
#define MODDPOKMGNJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x764710)

inline static constexpr unsigned int MODDPOKMGNJ_TypeDefinitionIndex = 77059;

struct alignas(8) MODDPOKMGNJ
{
	::BDOLBFLNGGG* ENICFILAFOD; // 0x10
	::System::Int32 CIIFIEPODPO; // 0x18
	::System::Boolean ONNPPCAJOAM; // 0x1C
	::System::Boolean FKENLOMFFKC; // 0x1D
	::System::Byte _padding0[0x2];
	::System::Int32 EIHLHAHOKEK; // 0x20
	::System::UInt32 MMJJKKFIMBK; // 0x24

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MODDPOKMGNJ_TOSTRING_OFFSET))(this);
	}

	/*
	static ::MODDPOKMGNJ JJDFLKAMJCA()
	{
		return ((::MODDPOKMGNJ(*)())((::PBYTE)hIl2Cpp + MODDPOKMGNJ_JJDFLKAMJCA_OFFSET))();
	}
	*/

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MODDPOKMGNJ_BAFJFFOCDAC_OFFSET))(this);
	}
};
