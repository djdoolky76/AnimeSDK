#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOKAIFNJMKN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OABFKABLPJA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F150350)
#define OABFKABLPJA_HALLBJHFODG_OFFSET UNITYSDK_OFFSET(0x1F150730)
#define OABFKABLPJA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F150720)
#define OABFKABLPJA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F150710)
#define OABFKABLPJA_MKBNMMECBOC_OFFSET UNITYSDK_OFFSET(0x1F150440)
#define OABFKABLPJA_POFFAOMOFAG_OFFSET UNITYSDK_OFFSET(0x1F150870)
#define OABFKABLPJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1F150340)

inline static constexpr unsigned int OABFKABLPJA_TypeDefinitionIndex = 17181;

class OABFKABLPJA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* JOPPCHLACCO; // 0x10
	::System::String* NEEHDALHIAB; // 0x18
	::EOKAIFNJMKN PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 FFELIIAGINF; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E

	::System::Void _ctor(::EOKAIFNJMKN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EOKAIFNJMKN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OABFKABLPJA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OABFKABLPJA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MKBNMMECBOC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OABFKABLPJA_MKBNMMECBOC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OABFKABLPJA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OABFKABLPJA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HALLBJHFODG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OABFKABLPJA_HALLBJHFODG_OFFSET))(this);
	}

	::System::String* POFFAOMOFAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OABFKABLPJA_POFFAOMOFAG_OFFSET))(this);
	}
};
