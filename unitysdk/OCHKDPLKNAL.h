#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABAOKPPGLNC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OCHKDPLKNAL_BIFLLMOCBFD_OFFSET UNITYSDK_OFFSET(0x1808F9E0)
#define OCHKDPLKNAL_DDAONJAMHJI_OFFSET UNITYSDK_OFFSET(0x1808F2F0)
#define OCHKDPLKNAL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1808F200)
#define OCHKDPLKNAL_GBKOOCNONMF_OFFSET UNITYSDK_OFFSET(0x1808F5C0)
#define OCHKDPLKNAL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1808F700)
#define OCHKDPLKNAL_JAHDBBHHKGF_OFFSET UNITYSDK_OFFSET(0x1808F710)
#define OCHKDPLKNAL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1808F1F0)
#define OCHKDPLKNAL_NBPJNOIFIGO_OFFSET UNITYSDK_OFFSET(0x1808FF80)
#define OCHKDPLKNAL_PAENIOMCKBJ_OFFSET UNITYSDK_OFFSET(0x1808FCB0)
#define OCHKDPLKNAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1808F1E0)

inline static constexpr unsigned int OCHKDPLKNAL_TypeDefinitionIndex = 16505;

class OCHKDPLKNAL : public ::System::Object
{
public:
	::ABAOKPPGLNC PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* FBNENPENABO; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* GONPPEJDOOD; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* BCJOLHJHDEP; // 0x38
	::System::Collections::Generic::List_1<::System::Int32>* GKCPIMLIFFL; // 0x40
	::System::Collections::Generic::List_1<::System::Int32>* KJHAGJALPKN; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x50
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x51
	::System::Byte FAENICJPIJI; // 0x52
	::System::Byte _padding0[0x1];
	::System::Int32 LHGDKCOOGAN; // 0x54

	::System::Void _ctor(::ABAOKPPGLNC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ABAOKPPGLNC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OCHKDPLKNAL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHKDPLKNAL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHKDPLKNAL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DDAONJAMHJI()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHKDPLKNAL_DDAONJAMHJI_OFFSET))(this);
	}

	::System::Int32 GBKOOCNONMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHKDPLKNAL_GBKOOCNONMF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OCHKDPLKNAL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JAHDBBHHKGF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHKDPLKNAL_JAHDBBHHKGF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BIFLLMOCBFD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHKDPLKNAL_BIFLLMOCBFD_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PAENIOMCKBJ()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHKDPLKNAL_PAENIOMCKBJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NBPJNOIFIGO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHKDPLKNAL_NBPJNOIFIGO_OFFSET))(this);
	}
};
