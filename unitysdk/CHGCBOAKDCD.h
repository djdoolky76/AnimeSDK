#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KCPPAICJHLD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CHGCBOAKDCD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17AE2B90)
#define CHGCBOAKDCD_FPNHFHKPHMO_OFFSET UNITYSDK_OFFSET(0x17AE2A50)
#define CHGCBOAKDCD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17AE2C80)
#define CHGCBOAKDCD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17AE2F60)
#define CHGCBOAKDCD_MPPNELLNDIA_OFFSET UNITYSDK_OFFSET(0x17AE2C90)
#define CHGCBOAKDCD__CTOR_OFFSET UNITYSDK_OFFSET(0x17AE2A40)

inline static constexpr unsigned int CHGCBOAKDCD_TypeDefinitionIndex = 17144;

class CHGCBOAKDCD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* MJGNDNDNDJP; // 0x18
	::KCPPAICJHLD PCKGGOHFLAO; // 0x20
	::System::Int32 JLNFMADNMPP; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::KCPPAICJHLD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KCPPAICJHLD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CHGCBOAKDCD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 FPNHFHKPHMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGCBOAKDCD_FPNHFHKPHMO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGCBOAKDCD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHGCBOAKDCD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MPPNELLNDIA()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGCBOAKDCD_MPPNELLNDIA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGCBOAKDCD_LHFANFEPJHL_OFFSET))(this);
	}
};
