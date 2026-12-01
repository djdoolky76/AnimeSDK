#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMPPMHNNFEF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JDALJKHFIDK_COGKCFGOGFM_OFFSET UNITYSDK_OFFSET(0x1637D330)
#define JDALJKHFIDK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1637CE70)
#define JDALJKHFIDK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1637CE60)
#define JDALJKHFIDK_HNCNGLLPBJH_OFFSET UNITYSDK_OFFSET(0x1637D0A0)
#define JDALJKHFIDK_KINECFOLAID_OFFSET UNITYSDK_OFFSET(0x1637D1E0)
#define JDALJKHFIDK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1637D320)
#define JDALJKHFIDK_NFDBCIMLCED_OFFSET UNITYSDK_OFFSET(0x1637CF60)
#define JDALJKHFIDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1637CE50)

inline static constexpr unsigned int JDALJKHFIDK_TypeDefinitionIndex = 9472;

class JDALJKHFIDK : public ::System::Object
{
public:
	::System::String* OELHCMKOKDO; // 0x10
	::System::String* BEEHGHPODJF; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* GIGMKMMPECB; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::LMPPMHNNFEF PCKGGOHFLAO; // 0x30
	::System::String* HAGHFGEEDHH; // 0x40
	::System::Int32 NENDLMJPGPH; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x4C
	::System::Byte FAENICJPIJI; // 0x4D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4E
	::System::Byte _padding0[0x1];
	::System::Int32 BNMDBAIPEBM; // 0x50
	::System::Int32 OFEJJIBFABD; // 0x54

	::System::Void _ctor(::LMPPMHNNFEF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LMPPMHNNFEF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JDALJKHFIDK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JDALJKHFIDK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDALJKHFIDK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NFDBCIMLCED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDALJKHFIDK_NFDBCIMLCED_OFFSET))(this);
	}

	::System::Int32 HNCNGLLPBJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDALJKHFIDK_HNCNGLLPBJH_OFFSET))(this);
	}

	::System::Int32 KINECFOLAID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDALJKHFIDK_KINECFOLAID_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDALJKHFIDK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* COGKCFGOGFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDALJKHFIDK_COGKCFGOGFM_OFFSET))(this);
	}
};
