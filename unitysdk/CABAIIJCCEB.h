#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"

namespace System { class String; }

#define CABAIIJCCEB_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x17FFB670)
#define CABAIIJCCEB_BIADEBBCEKH_OFFSET UNITYSDK_OFFSET(0x17FFB4A0)
#define CABAIIJCCEB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17FFB5E0)
#define CABAIIJCCEB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x17FFB740)
#define CABAIIJCCEB_NPFAILKIOCC_OFFSET UNITYSDK_OFFSET(0x17FFB460)
#define CABAIIJCCEB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x17FFB6B0)
#define CABAIIJCCEB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17FFB4E0)
#define CABAIIJCCEB__CCTOR_OFFSET UNITYSDK_OFFSET(0x17FFB560)
#define CABAIIJCCEB__CTOR_OFFSET UNITYSDK_OFFSET(0x17FFB5D0)

inline static constexpr unsigned int CABAIIJCCEB_TypeDefinitionIndex = 75092;

class CABAIIJCCEB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x3D; // 0x0
	::System::UInt32 KCNBAOPLCOD; // 0x20
	::System::Boolean OBKBFNCCJMM; // 0x24
	::System::Byte _padding0[0x3];
	::MoleMole::Config::BuffGroupName PKFKEKIFMJG; // 0x28
	::System::UInt32 NOIOFNBABNB; // 0x2C
	::System::Int32 DFPLEMNCGNG; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CABAIIJCCEB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABAIIJCCEB__CTOR_OFFSET))(this);
	}

	::System::Int32 NPFAILKIOCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CABAIIJCCEB_NPFAILKIOCC_OFFSET))(this);
	}

	::MoleMole::Config::BuffGroupName BIADEBBCEKH()
	{
		return ((::MoleMole::Config::BuffGroupName(*)(::PVOID))((::PBYTE)hIl2Cpp + CABAIIJCCEB_BIADEBBCEKH_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABAIIJCCEB_TOSTRING_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABAIIJCCEB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABAIIJCCEB_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 ACINCMMJOCA, ::System::UInt32 CPBMKNNLEOB, ::MoleMole::Config::BuffGroupName PKFKEKIFMJG, ::System::Int32 BONJPKKOKFK, ::System::Boolean OINLKAALPPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::MoleMole::Config::BuffGroupName, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CABAIIJCCEB_PJPMNEMEHCJ_OFFSET))(this, ACINCMMJOCA, CPBMKNNLEOB, PKFKEKIFMJG, BONJPKKOKFK, OINLKAALPPE);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABAIIJCCEB_KNGGFBIANFE_OFFSET))(this);
	}
};
