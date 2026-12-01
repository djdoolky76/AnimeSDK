#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAHKJKCCDFL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define AFPAALMDEBA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CF73550)
#define AFPAALMDEBA_EICNIBFJENB_OFFSET UNITYSDK_OFFSET(0x1CF73650)
#define AFPAALMDEBA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1CF73790)
#define AFPAALMDEBA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CF739E0)
#define AFPAALMDEBA_IJAJDDHNNAK_OFFSET UNITYSDK_OFFSET(0x1CF738D0)
#define AFPAALMDEBA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CF73640)
#define AFPAALMDEBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF73540)

inline static constexpr unsigned int AFPAALMDEBA_TypeDefinitionIndex = 11155;

class AFPAALMDEBA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::GAHKJKCCDFL PCKGGOHFLAO; // 0x18
	::System::String* JLBLDLBJBMH; // 0x28
	::System::Int32 BBGHACMNBOK; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::GAHKJKCCDFL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GAHKJKCCDFL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AFPAALMDEBA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPAALMDEBA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPAALMDEBA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 EICNIBFJENB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPAALMDEBA_EICNIBFJENB_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPAALMDEBA_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* IJAJDDHNNAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPAALMDEBA_IJAJDDHNNAK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AFPAALMDEBA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
