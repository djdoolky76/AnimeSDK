#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MCPEAABIMHI_FNHLIJNPBLA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MCPEAABIMHI_BPADJHEBCJH_AOFFKNJEBNM_OFFSET UNITYSDK_OFFSET(0x131E6D60)
#define MCPEAABIMHI_BPADJHEBCJH_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x131E6F10)
#define MCPEAABIMHI_BPADJHEBCJH_EKNEDKBHBCO_OFFSET UNITYSDK_OFFSET(0x131E6E50)
#define MCPEAABIMHI_BPADJHEBCJH_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x131E6AD0)
#define MCPEAABIMHI_BPADJHEBCJH_LAOIAHHJHMG_OFFSET UNITYSDK_OFFSET(0x131E6B30)
#define MCPEAABIMHI_BPADJHEBCJH_PDKOJKHECKK_OFFSET UNITYSDK_OFFSET(0x131E6F60)
#define MCPEAABIMHI_BPADJHEBCJH__CTOR_OFFSET UNITYSDK_OFFSET(0x131E6AC0)

inline static constexpr unsigned int MCPEAABIMHI_BPADJHEBCJH_TypeDefinitionIndex = 60009;

class MCPEAABIMHI_BPADJHEBCJH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* LLMNADAADLO; // 0x10
	::System::Int32 MLJNKGNJGFJ; // 0x18

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::Object*>* HDAPHGANLDM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MCPEAABIMHI_BPADJHEBCJH__CTOR_OFFSET))(this, HDAPHGANLDM);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPEAABIMHI_BPADJHEBCJH_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void LAOIAHHJHMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPEAABIMHI_BPADJHEBCJH_LAOIAHHJHMG_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPEAABIMHI_BPADJHEBCJH_EDBCNNNPDBA_OFFSET))(this);
	}

	::MCPEAABIMHI_FNHLIJNPBLA* PDKOJKHECKK()
	{
		return ((::MCPEAABIMHI_FNHLIJNPBLA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPEAABIMHI_BPADJHEBCJH_PDKOJKHECKK_OFFSET))(this);
	}

	::System::Int32 AOFFKNJEBNM(::System::Int32 MPDHKFNFPLD)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MCPEAABIMHI_BPADJHEBCJH_AOFFKNJEBNM_OFFSET))(this, MPDHKFNFPLD);
	}

	::System::Int32 EKNEDKBHBCO(::System::Int32 PINOEPMCMDB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MCPEAABIMHI_BPADJHEBCJH_EKNEDKBHBCO_OFFSET))(this, PINOEPMCMDB);
	}
};
