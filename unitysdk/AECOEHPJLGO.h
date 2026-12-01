#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHHLEDDHJHG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AECOEHPJLGO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190967A0)
#define AECOEHPJLGO_FCLNACMKLDA_OFFSET UNITYSDK_OFFSET(0x19096890)
#define AECOEHPJLGO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19096B70)
#define AECOEHPJLGO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19096B60)
#define AECOEHPJLGO__CTOR_OFFSET UNITYSDK_OFFSET(0x19096790)

inline static constexpr unsigned int AECOEHPJLGO_TypeDefinitionIndex = 11019;

class AECOEHPJLGO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* PHAGKPDJAJN; // 0x18
	::DHHLEDDHJHG PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::DHHLEDDHJHG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DHHLEDDHJHG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AECOEHPJLGO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AECOEHPJLGO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FCLNACMKLDA()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AECOEHPJLGO_FCLNACMKLDA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AECOEHPJLGO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AECOEHPJLGO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
