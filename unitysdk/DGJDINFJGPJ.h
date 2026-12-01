#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJCNCAJGODK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DGJDINFJGPJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16CFC1D0)
#define DGJDINFJGPJ_ECOCDHCKMHP_OFFSET UNITYSDK_OFFSET(0x16CFC2D0)
#define DGJDINFJGPJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16CFC2C0)
#define DGJDINFJGPJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16CFC410)
#define DGJDINFJGPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16CFC1C0)

inline static constexpr unsigned int DGJDINFJGPJ_TypeDefinitionIndex = 9790;

class DGJDINFJGPJ : public ::System::Object
{
public:
	::System::String* NLMNIJEJKIP; // 0x10
	::System::String* BJHJIBNHKON; // 0x18
	::System::String* IHPEIFIJKAO; // 0x20
	::System::String* IABAOIBCKJD; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::PJCNCAJGODK PCKGGOHFLAO; // 0x38
	::System::Byte FAENICJPIJI; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 BAIHNEMJEOH; // 0x4C
	::System::Int32 KDFMAEINNNM; // 0x50

	::System::Void _ctor(::PJCNCAJGODK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PJCNCAJGODK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DGJDINFJGPJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJDINFJGPJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DGJDINFJGPJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ECOCDHCKMHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJDINFJGPJ_ECOCDHCKMHP_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJDINFJGPJ_LHFANFEPJHL_OFFSET))(this);
	}
};
