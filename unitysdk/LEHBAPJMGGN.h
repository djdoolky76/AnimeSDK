#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDJJFAPPHEF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LEHBAPJMGGN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x169696D0)
#define LEHBAPJMGGN_DPCNHOEHALO_OFFSET UNITYSDK_OFFSET(0x169697C0)
#define LEHBAPJMGGN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16969A20)
#define LEHBAPJMGGN_KHPEECPGJOJ_OFFSET UNITYSDK_OFFSET(0x16969900)
#define LEHBAPJMGGN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16969A10)
#define LEHBAPJMGGN_MOFJHAGMHPI_OFFSET UNITYSDK_OFFSET(0x169695C0)
#define LEHBAPJMGGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1695F200)

inline static constexpr unsigned int LEHBAPJMGGN_TypeDefinitionIndex = 15349;

class LEHBAPJMGGN : public ::System::Object
{
public:
	::System::String* LLADGJOLBKF; // 0x10
	::DDJJFAPPHEF PCKGGOHFLAO; // 0x18
	::System::String* LJMEIHJKJJO; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 POPECLEBNFP; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E

	::System::Void _ctor(::DDJJFAPPHEF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DDJJFAPPHEF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LEHBAPJMGGN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* MOFJHAGMHPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHBAPJMGGN_MOFJHAGMHPI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHBAPJMGGN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DPCNHOEHALO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHBAPJMGGN_DPCNHOEHALO_OFFSET))(this);
	}

	::System::String* KHPEECPGJOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHBAPJMGGN_KHPEECPGJOJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHBAPJMGGN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEHBAPJMGGN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
