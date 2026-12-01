#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EKLOPNCPBLC;
class FJDHFOKIAAH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FBAFFLDPGIF_BHGCKJJAAAH_OFFSET UNITYSDK_OFFSET(0x11CA3030)
#define FBAFFLDPGIF_CCOBGJFIFNN_OFFSET UNITYSDK_OFFSET(0x11CA37E0)
#define FBAFFLDPGIF_JLHGDAJKJKN_OFFSET UNITYSDK_OFFSET(0x11CA3450)
#define FBAFFLDPGIF_PFOLHHOHNMD_OFFSET UNITYSDK_OFFSET(0x11CA33C0)
#define FBAFFLDPGIF__CTOR_OFFSET UNITYSDK_OFFSET(0x11CA2FA0)

inline static constexpr unsigned int FBAFFLDPGIF_TypeDefinitionIndex = 98088;

class FBAFFLDPGIF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::EKLOPNCPBLC*>* PGPDIAFCFIN; // 0x10
	::System::Int32 CAFHMMBAGMB; // 0x18

	::System::Void _ctor(::System::Int32 EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FBAFFLDPGIF__CTOR_OFFSET))(this, EDLHIBBHHIK);
	}

	::EKLOPNCPBLC* BHGCKJJAAAH(::FJDHFOKIAAH* BPCOEFHKJDL, ::System::Int32 FCHPBPKCNHO)
	{
		return ((::EKLOPNCPBLC*(*)(::PVOID, ::FJDHFOKIAAH*, ::System::Int32))((::PBYTE)hIl2Cpp + FBAFFLDPGIF_BHGCKJJAAAH_OFFSET))(this, BPCOEFHKJDL, FCHPBPKCNHO);
	}

	::System::Void PFOLHHOHNMD(::EKLOPNCPBLC* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::EKLOPNCPBLC*))((::PBYTE)hIl2Cpp + FBAFFLDPGIF_PFOLHHOHNMD_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Boolean JLHGDAJKJKN(::FJDHFOKIAAH* BPCOEFHKJDL, ::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::FJDHFOKIAAH*, ::System::Int32))((::PBYTE)hIl2Cpp + FBAFFLDPGIF_JLHGDAJKJKN_OFFSET))(this, BPCOEFHKJDL, NPEBDKCKMOI);
	}

	::EKLOPNCPBLC* CCOBGJFIFNN(::FJDHFOKIAAH* BPCOEFHKJDL, ::Il2CppArray<::System::Int32>* CMMGAOAECEB)
	{
		return ((::EKLOPNCPBLC*(*)(::PVOID, ::FJDHFOKIAAH*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + FBAFFLDPGIF_CCOBGJFIFNN_OFFSET))(this, BPCOEFHKJDL, CMMGAOAECEB);
	}
};
