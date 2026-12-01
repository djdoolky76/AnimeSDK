#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKIANAOKMJC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PHEFEOFAKIE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E0DB470)
#define PHEFEOFAKIE_HEBLMALEFAI_OFFSET UNITYSDK_OFFSET(0x1E0DB360)
#define PHEFEOFAKIE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E0DB570)
#define PHEFEOFAKIE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E0DB560)
#define PHEFEOFAKIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DB350)

inline static constexpr unsigned int PHEFEOFAKIE_TypeDefinitionIndex = 17077;

class PHEFEOFAKIE : public ::System::Object
{
public:
	::System::String* MJIBPFJFJHC; // 0x10
	::AKIANAOKMJC PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::AKIANAOKMJC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AKIANAOKMJC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PHEFEOFAKIE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HEBLMALEFAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEFEOFAKIE_HEBLMALEFAI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEFEOFAKIE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEFEOFAKIE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PHEFEOFAKIE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
