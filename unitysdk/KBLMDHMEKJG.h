#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLGKBIOMGHI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KBLMDHMEKJG_ALNKBDKDMON_OFFSET UNITYSDK_OFFSET(0x17828FB0)
#define KBLMDHMEKJG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17829250)
#define KBLMDHMEKJG_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x17829110)
#define KBLMDHMEKJG_EBHLGFANEFC_OFFSET UNITYSDK_OFFSET(0x17829450)
#define KBLMDHMEKJG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x178290F0)
#define KBLMDHMEKJG_KFCODCOANCP_OFFSET UNITYSDK_OFFSET(0x17829340)
#define KBLMDHMEKJG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17829100)
#define KBLMDHMEKJG__CTOR_OFFSET UNITYSDK_OFFSET(0x17828FA0)

inline static constexpr unsigned int KBLMDHMEKJG_TypeDefinitionIndex = 14939;

class KBLMDHMEKJG : public ::System::Object
{
public:
	::System::String* BIOFHIEFFNM; // 0x10
	::DLGKBIOMGHI PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* KPLLLHLGEEC; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 DPOOPEHDIAM; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 GONKDEKNFDP; // 0x40

	::System::Void _ctor(::DLGKBIOMGHI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DLGKBIOMGHI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KBLMDHMEKJG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 ALNKBDKDMON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBLMDHMEKJG_ALNKBDKDMON_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KBLMDHMEKJG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBLMDHMEKJG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBLMDHMEKJG_DLPGFEAECCG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBLMDHMEKJG_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* KFCODCOANCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBLMDHMEKJG_KFCODCOANCP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EBHLGFANEFC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBLMDHMEKJG_EBHLGFANEFC_OFFSET))(this);
	}
};
