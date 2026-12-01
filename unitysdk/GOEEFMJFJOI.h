#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIDOKPNPJDB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GOEEFMJFJOI_BBLOHLNDFEJ_OFFSET UNITYSDK_OFFSET(0x17FB20F0)
#define GOEEFMJFJOI_BIPKHFIKAOL_OFFSET UNITYSDK_OFFSET(0x17FB2230)
#define GOEEFMJFJOI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17FB1EB0)
#define GOEEFMJFJOI_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x17FB2370)
#define GOEEFMJFJOI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17FB1FA0)
#define GOEEFMJFJOI_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x17FB24B0)
#define GOEEFMJFJOI_LFJGBCODIJJ_OFFSET UNITYSDK_OFFSET(0x17FB1FB0)
#define GOEEFMJFJOI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17FB2780)
#define GOEEFMJFJOI__CTOR_OFFSET UNITYSDK_OFFSET(0x17FB1EA0)

inline static constexpr unsigned int GOEEFMJFJOI_TypeDefinitionIndex = 16949;

class GOEEFMJFJOI : public ::System::Object
{
public:
	::AIDOKPNPJDB PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* KDONCMPMEJO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 DGOHEMAHCHJ; // 0x30
	::System::Int32 OBDFHECNCOH; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 HDDDMFFCFHO; // 0x3C
	::System::Int32 GCKONOCHKCL; // 0x40

	::System::Void _ctor(::AIDOKPNPJDB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AIDOKPNPJDB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GOEEFMJFJOI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOEEFMJFJOI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GOEEFMJFJOI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LFJGBCODIJJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOEEFMJFJOI_LFJGBCODIJJ_OFFSET))(this);
	}

	::System::Int32 BBLOHLNDFEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOEEFMJFJOI_BBLOHLNDFEJ_OFFSET))(this);
	}

	::System::Int32 BIPKHFIKAOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOEEFMJFJOI_BIPKHFIKAOL_OFFSET))(this);
	}

	::System::Int32 FJJPEKNKNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOEEFMJFJOI_FJJPEKNKNNC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JAHEEEHBEDA()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOEEFMJFJOI_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOEEFMJFJOI_LHFANFEPJHL_OFFSET))(this);
	}
};
