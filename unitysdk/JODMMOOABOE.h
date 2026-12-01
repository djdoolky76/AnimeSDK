#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJAMGEPFIJF.h"
#include "unitysdk/System/Object.h"

#define JODMMOOABOE_EAGKAMADOCG_OFFSET UNITYSDK_OFFSET(0xFEDB1F0)
#define JODMMOOABOE_LEANOABANBL_OFFSET UNITYSDK_OFFSET(0xFEF0800)
#define JODMMOOABOE_LGHIONBKHFA_OFFSET UNITYSDK_OFFSET(0xFEF07F0)
#define JODMMOOABOE__CTOR_OFFSET UNITYSDK_OFFSET(0xFEDB1E0)

inline static constexpr unsigned int JODMMOOABOE_TypeDefinitionIndex = 44335;

class JODMMOOABOE : public ::System::Object
{
public:
	// static const ::System::Int32 CEMKENJKJGP = 0x3E7; // 0x0
	::System::Int32 _NPHNODNJOOI_k__BackingField; // 0x10
	::System::Boolean GBKFBFNDLCL; // 0x14
	::System::Byte _padding0[0x3];
	::System::Int32 NBMFOCJGIGH; // 0x18
	::System::Int32 JJDLAGDKAFE; // 0x1C
	::MJAMGEPFIJF DLLJOJDADDJ; // 0x20

	::System::Void _ctor(::System::Int32 EPPHEOBJKEH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JODMMOOABOE__CTOR_OFFSET))(this, EPPHEOBJKEH);
	}

	::System::Int32 LGHIONBKHFA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JODMMOOABOE_LGHIONBKHFA_OFFSET))(this);
	}

	::System::Void EAGKAMADOCG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JODMMOOABOE_EAGKAMADOCG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LEANOABANBL(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JODMMOOABOE_LEANOABANBL_OFFSET))(this, HNKPIJBBEMN);
	}
};
