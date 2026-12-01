#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPKKACKAODL.h"
#include "unitysdk/System/Object.h"

#define HCHDJNMLBEK_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x17E35B80)
#define HCHDJNMLBEK_DGBEAPCPNDA_OFFSET UNITYSDK_OFFSET(0x17E35C00)
#define HCHDJNMLBEK_FGIKCOOEHOJ_OFFSET UNITYSDK_OFFSET(0x17E35C10)
#define HCHDJNMLBEK_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x17E35B10)
#define HCHDJNMLBEK_LGNGJEICALO_OFFSET UNITYSDK_OFFSET(0x17E35B70)
#define HCHDJNMLBEK_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x17E35C20)
#define HCHDJNMLBEK_OGPJKPCILKN_OFFSET UNITYSDK_OFFSET(0x17E35B60)
#define HCHDJNMLBEK__CTOR_OFFSET UNITYSDK_OFFSET(0x17E35B00)

inline static constexpr unsigned int HCHDJNMLBEK_TypeDefinitionIndex = 62393;

class HCHDJNMLBEK : public ::System::Object
{
public:
	::System::Single MKGDLMFDIBH; // 0x10
	::BPKKACKAODL _LEOIBNPEJBG_k__BackingField; // 0x14
	::System::Single HJJJMNGGCBI; // 0x18

	::System::Void _ctor(::System::Single ICKPDFOHHBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCHDJNMLBEK__CTOR_OFFSET))(this, ICKPDFOHHBH);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCHDJNMLBEK_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Boolean OGPJKPCILKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCHDJNMLBEK_OGPJKPCILKN_OFFSET))(this);
	}

	::BPKKACKAODL LGNGJEICALO()
	{
		return ((::BPKKACKAODL(*)(::PVOID))((::PBYTE)hIl2Cpp + HCHDJNMLBEK_LGNGJEICALO_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCHDJNMLBEK_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean DGBEAPCPNDA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCHDJNMLBEK_DGBEAPCPNDA_OFFSET))(this);
	}

	::System::Void FGIKCOOEHOJ(::BPKKACKAODL HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BPKKACKAODL))((::PBYTE)hIl2Cpp + HCHDJNMLBEK_FGIKCOOEHOJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCHDJNMLBEK_OCBKAGJIFII_OFFSET))(this);
	}
};
