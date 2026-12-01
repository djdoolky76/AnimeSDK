#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMBPIPADPBH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define KGLGFHIKDHP_BEJBBAMJHFA_OFFSET UNITYSDK_OFFSET(0x18C2CB80)
#define KGLGFHIKDHP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C2CE20)
#define KGLGFHIKDHP_ECNPMJODOCK_OFFSET UNITYSDK_OFFSET(0x18C2CCE0)
#define KGLGFHIKDHP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C2CCD0)
#define KGLGFHIKDHP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C2CCC0)
#define KGLGFHIKDHP__CTOR_OFFSET UNITYSDK_OFFSET(0x18C2CB70)

inline static constexpr unsigned int KGLGFHIKDHP_TypeDefinitionIndex = 9933;

class KGLGFHIKDHP : public ::System::Object
{
public:
	::EMBPIPADPBH PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 GDFFIGKBBOE; // 0x2C
	::System::Int32 OAGFDFEKCIK; // 0x30

	::System::Void _ctor(::EMBPIPADPBH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EMBPIPADPBH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KGLGFHIKDHP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 BEJBBAMJHFA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGFHIKDHP_BEJBBAMJHFA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGFHIKDHP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KGLGFHIKDHP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ECNPMJODOCK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGFHIKDHP_ECNPMJODOCK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGFHIKDHP_DJOBENINBLG_OFFSET))(this);
	}
};
