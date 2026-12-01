#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKHMLOFJPJI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ADANADKPOOL_BCOJALCEJDK_OFFSET UNITYSDK_OFFSET(0x17F6F560)
#define ADANADKPOOL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F6F350)
#define ADANADKPOOL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F6F780)
#define ADANADKPOOL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F6F550)
#define ADANADKPOOL_NGBJCMAKJHJ_OFFSET UNITYSDK_OFFSET(0x17F6F670)
#define ADANADKPOOL_NPCGOIPNNPJ_OFFSET UNITYSDK_OFFSET(0x17F6F440)
#define ADANADKPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x17F6F340)

inline static constexpr unsigned int ADANADKPOOL_TypeDefinitionIndex = 16017;

class ADANADKPOOL : public ::System::Object
{
public:
	::HKHMLOFJPJI PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* POEPCDCMMLB; // 0x28
	::System::String* BNAJECJAGAP; // 0x30
	::System::String* BLBLAOHBFKD; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42

	::System::Void _ctor(::HKHMLOFJPJI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HKHMLOFJPJI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ADANADKPOOL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADANADKPOOL_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* NPCGOIPNNPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADANADKPOOL_NPCGOIPNNPJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADANADKPOOL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* BCOJALCEJDK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADANADKPOOL_BCOJALCEJDK_OFFSET))(this);
	}

	::System::String* NGBJCMAKJHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADANADKPOOL_NGBJCMAKJHJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADANADKPOOL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
