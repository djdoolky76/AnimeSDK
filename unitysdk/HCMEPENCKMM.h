#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFODNEPCNCK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HCMEPENCKMM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x141C6DA0)
#define HCMEPENCKMM_GDHIAIFNELB_OFFSET UNITYSDK_OFFSET(0x141C6A20)
#define HCMEPENCKMM_GJKOOLHMAPE_OFFSET UNITYSDK_OFFSET(0x141C6C90)
#define HCMEPENCKMM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x141C6B60)
#define HCMEPENCKMM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x141C6B70)
#define HCMEPENCKMM_OPOBEBKJABG_OFFSET UNITYSDK_OFFSET(0x141C6B80)
#define HCMEPENCKMM__CTOR_OFFSET UNITYSDK_OFFSET(0x141C6A10)

inline static constexpr unsigned int HCMEPENCKMM_TypeDefinitionIndex = 12791;

class HCMEPENCKMM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::OFODNEPCNCK PCKGGOHFLAO; // 0x18
	::System::String* NHCPDDOEFGG; // 0x28
	::System::String* DGAKFINPJNJ; // 0x30
	::System::Int32 BMGKFMEPPEM; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E

	::System::Void _ctor(::OFODNEPCNCK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OFODNEPCNCK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HCMEPENCKMM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GDHIAIFNELB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCMEPENCKMM_GDHIAIFNELB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HCMEPENCKMM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCMEPENCKMM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* OPOBEBKJABG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCMEPENCKMM_OPOBEBKJABG_OFFSET))(this);
	}

	::System::String* GJKOOLHMAPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCMEPENCKMM_GJKOOLHMAPE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCMEPENCKMM_DJOBENINBLG_OFFSET))(this);
	}
};
