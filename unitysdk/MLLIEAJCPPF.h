#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class ANHPDEMKNLK;
class EKKNHBHIFLO;
class MJDLALKPPAL;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class OFFOKECEPFF_1;
template <typename T> class PGMHFOFPNIN_1;

#define MLLIEAJCPPF_AKNLKABBIPF_OFFSET UNITYSDK_OFFSET(0x15EC0D50)
#define MLLIEAJCPPF_BHGCKJJAAAH_OFFSET UNITYSDK_OFFSET(0x15EC04B0)
#define MLLIEAJCPPF_CMIJLABDEGD_OFFSET UNITYSDK_OFFSET(0x15EC0C70)
#define MLLIEAJCPPF_DHDCKNNDAFK_OFFSET UNITYSDK_OFFSET(0x15EC0FE0)
#define MLLIEAJCPPF_GONJJCABPCD_OFFSET UNITYSDK_OFFSET(0x15EC1210)
#define MLLIEAJCPPF_HMKEGKJBEOJ_OFFSET UNITYSDK_OFFSET(0x15EC06E0)
#define MLLIEAJCPPF_KODNNDNKGEN_OFFSET UNITYSDK_OFFSET(0x15EC0A60)
#define MLLIEAJCPPF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15EC0910)
#define MLLIEAJCPPF_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x15EC02C0)
#define MLLIEAJCPPF__CTOR_OFFSET UNITYSDK_OFFSET(0x15EC0360)

inline static constexpr unsigned int MLLIEAJCPPF_TypeDefinitionIndex = 96906;

class MLLIEAJCPPF : public ::NDJMLGEEHAC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MJDLALKPPAL*>* LDCAJFKMOMA; // 0x88
	::System::Collections::Generic::List_1<::ANHPDEMKNLK*>* AAALABPADCJ; // 0x90
	::PGMHFOFPNIN_1<::System::UInt32>* PLBDJJIGDJC; // 0x98
	::System::Collections::Generic::List_1<::EKKNHBHIFLO*>* PPJLEKHAPME; // 0xA0
	::OFFOKECEPFF_1<::System::Int64>* ABEKEKEOPEG; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLIEAJCPPF__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLIEAJCPPF_ONCREATEPROPERTY_OFFSET))(this);
	}

	::EKKNHBHIFLO* BHGCKJJAAAH(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::EKKNHBHIFLO*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MLLIEAJCPPF_BHGCKJJAAAH_OFFSET))(this, CJDHHKACOIJ);
	}

	::ANHPDEMKNLK* HMKEGKJBEOJ(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::ANHPDEMKNLK*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MLLIEAJCPPF_HMKEGKJBEOJ_OFFSET))(this, CJDHHKACOIJ);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLIEAJCPPF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void KODNNDNKGEN(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MLLIEAJCPPF_KODNNDNKGEN_OFFSET))(this, CJDHHKACOIJ);
	}

	::MJDLALKPPAL* CMIJLABDEGD(::System::Int32 HNMGCGNJEBP)
	{
		return ((::MJDLALKPPAL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLLIEAJCPPF_CMIJLABDEGD_OFFSET))(this, HNMGCGNJEBP);
	}

	::System::Collections::Generic::List_1<::EKKNHBHIFLO*>* AKNLKABBIPF(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::System::Collections::Generic::List_1<::EKKNHBHIFLO*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MLLIEAJCPPF_AKNLKABBIPF_OFFSET))(this, CJDHHKACOIJ);
	}

	::EKKNHBHIFLO* DHDCKNNDAFK(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EKKNHBHIFLO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLLIEAJCPPF_DHDCKNNDAFK_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void GONJJCABPCD(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MLLIEAJCPPF_GONJJCABPCD_OFFSET))(this, CJDHHKACOIJ);
	}
};
