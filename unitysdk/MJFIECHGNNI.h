#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOGBJDMMECJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MJFIECHGNNI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C5C210)
#define MJFIECHGNNI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C5C440)
#define MJFIECHGNNI_JBJOFIAHAAN_OFFSET UNITYSDK_OFFSET(0x17C5C300)
#define MJFIECHGNNI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C5C450)
#define MJFIECHGNNI__CTOR_OFFSET UNITYSDK_OFFSET(0x17C5C200)

inline static constexpr unsigned int MJFIECHGNNI_TypeDefinitionIndex = 14457;

class MJFIECHGNNI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::JOGBJDMMECJ PCKGGOHFLAO; // 0x18
	::System::Byte FAENICJPIJI; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 DJJDHEDMOJO; // 0x2C

	::System::Void _ctor(::JOGBJDMMECJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JOGBJDMMECJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MJFIECHGNNI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFIECHGNNI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 JBJOFIAHAAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFIECHGNNI_JBJOFIAHAAN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MJFIECHGNNI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFIECHGNNI_LHFANFEPJHL_OFFSET))(this);
	}
};
