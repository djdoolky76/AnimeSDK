#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFJEPHBJDOO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NOFEDAALKJL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E0C73E0)
#define NOFEDAALKJL_EDNCFIOBKLE_OFFSET UNITYSDK_OFFSET(0x1E0C72B0)
#define NOFEDAALKJL_GKAHMOOECED_OFFSET UNITYSDK_OFFSET(0x1E0C7170)
#define NOFEDAALKJL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E0C73D0)
#define NOFEDAALKJL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E0C73C0)
#define NOFEDAALKJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0C7160)

inline static constexpr unsigned int NOFEDAALKJL_TypeDefinitionIndex = 11585;

class NOFEDAALKJL : public ::System::Object
{
public:
	::System::String* LDAHJONGLEI; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::NFJEPHBJDOO PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MEINDMNLGDG; // 0x34

	::System::Void _ctor(::NFJEPHBJDOO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NFJEPHBJDOO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NOFEDAALKJL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GKAHMOOECED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFEDAALKJL_GKAHMOOECED_OFFSET))(this);
	}

	::System::String* EDNCFIOBKLE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFEDAALKJL_EDNCFIOBKLE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFEDAALKJL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NOFEDAALKJL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFEDAALKJL_DJOBENINBLG_OFFSET))(this);
	}
};
