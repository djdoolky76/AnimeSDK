#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOBOJLFCCFA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DLMPINELHME_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19037390)
#define DLMPINELHME_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19037480)
#define DLMPINELHME_JLGLJBEHABD_OFFSET UNITYSDK_OFFSET(0x19037490)
#define DLMPINELHME_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19037760)
#define DLMPINELHME__CTOR_OFFSET UNITYSDK_OFFSET(0x19037380)

inline static constexpr unsigned int DLMPINELHME_TypeDefinitionIndex = 18087;

class DLMPINELHME : public ::System::Object
{
public:
	::HOBOJLFCCFA PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* LIEMFOHNNKK; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34

	::System::Void _ctor(::HOBOJLFCCFA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HOBOJLFCCFA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DLMPINELHME__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMPINELHME_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DLMPINELHME_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JLGLJBEHABD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMPINELHME_JLGLJBEHABD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMPINELHME_LHFANFEPJHL_OFFSET))(this);
	}
};
