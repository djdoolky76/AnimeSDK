#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEBKLCBGJHL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PHOAMLHAIDG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D26C790)
#define PHOAMLHAIDG_FPMKGLINDNM_OFFSET UNITYSDK_OFFSET(0x1D26C880)
#define PHOAMLHAIDG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D26CCD0)
#define PHOAMLHAIDG_HJFJFMBBJGA_OFFSET UNITYSDK_OFFSET(0x1D26C990)
#define PHOAMLHAIDG_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x1D26CAA0)
#define PHOAMLHAIDG_KNJKFPDNBMA_OFFSET UNITYSDK_OFFSET(0x1D26CBC0)
#define PHOAMLHAIDG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D26CBB0)
#define PHOAMLHAIDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D26C780)

inline static constexpr unsigned int PHOAMLHAIDG_TypeDefinitionIndex = 14705;

class PHOAMLHAIDG : public ::System::Object
{
public:
	::BEBKLCBGJHL PCKGGOHFLAO; // 0x10
	::System::String* JALBDHJPNDN; // 0x20
	::System::String* FJDOPHKKFBI; // 0x28
	::System::String* GFFIMECDPNA; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::String* HGGDENHGNPJ; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A

	::System::Void _ctor(::BEBKLCBGJHL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BEBKLCBGJHL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PHOAMLHAIDG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOAMLHAIDG_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* FPMKGLINDNM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOAMLHAIDG_FPMKGLINDNM_OFFSET))(this);
	}

	::System::String* HJFJFMBBJGA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOAMLHAIDG_HJFJFMBBJGA_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOAMLHAIDG_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOAMLHAIDG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* KNJKFPDNBMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOAMLHAIDG_KNJKFPDNBMA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PHOAMLHAIDG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
