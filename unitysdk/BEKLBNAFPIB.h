#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DLALFADNLLJ.h"

class EKLOPNCPBLC;
class FBAFFLDPGIF;
class FJDHFOKIAAH;
class NDPCBEDIOOA;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BEKLBNAFPIB_BHGCKJJAAAH_OFFSET UNITYSDK_OFFSET(0x1F7C51D0)
#define BEKLBNAFPIB_DFLAJIKKJMM_OFFSET UNITYSDK_OFFSET(0x1F7C56B0)
#define BEKLBNAFPIB_GLONLINIFMN_OFFSET UNITYSDK_OFFSET(0x1F7C5790)
#define BEKLBNAFPIB_INFFABFLMPP_OFFSET UNITYSDK_OFFSET(0x1F7C5370)
#define BEKLBNAFPIB_MANLEKLAMJM_OFFSET UNITYSDK_OFFSET(0x1F7C5510)
#define BEKLBNAFPIB_MDDPGJLJHFN_OFFSET UNITYSDK_OFFSET(0x1F7C5830)
#define BEKLBNAFPIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C5130)

inline static constexpr unsigned int BEKLBNAFPIB_TypeDefinitionIndex = 98050;

class BEKLBNAFPIB : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FBAFFLDPGIF*>* HOIKDANIPMM; // 0x10
	::NDPCBEDIOOA* DENOBHABOLM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEKLBNAFPIB__CTOR_OFFSET))(this);
	}

	::EKLOPNCPBLC* BHGCKJJAAAH(::FJDHFOKIAAH* BPCOEFHKJDL, ::System::Int32 FCHPBPKCNHO)
	{
		return ((::EKLOPNCPBLC*(*)(::PVOID, ::FJDHFOKIAAH*, ::System::Int32))((::PBYTE)hIl2Cpp + BEKLBNAFPIB_BHGCKJJAAAH_OFFSET))(this, BPCOEFHKJDL, FCHPBPKCNHO);
	}

	::System::Collections::Generic::List_1<::DLALFADNLLJ>* INFFABFLMPP(::FJDHFOKIAAH* BPCOEFHKJDL, ::System::Int32 OPDIFFCIHKL, ::System::Int32 ANCJIPLOCIP, ::System::Collections::Generic::List_1<::System::Int32>* IOPCLJNLNOF)
	{
		return ((::System::Collections::Generic::List_1<::DLALFADNLLJ>*(*)(::PVOID, ::FJDHFOKIAAH*, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + BEKLBNAFPIB_INFFABFLMPP_OFFSET))(this, BPCOEFHKJDL, OPDIFFCIHKL, ANCJIPLOCIP, IOPCLJNLNOF);
	}

	::System::Boolean MANLEKLAMJM(::FJDHFOKIAAH* BPCOEFHKJDL, ::System::Int32 FCHPBPKCNHO)
	{
		return ((::System::Boolean(*)(::PVOID, ::FJDHFOKIAAH*, ::System::Int32))((::PBYTE)hIl2Cpp + BEKLBNAFPIB_MANLEKLAMJM_OFFSET))(this, BPCOEFHKJDL, FCHPBPKCNHO);
	}

	::System::Collections::Generic::List_1<::DLALFADNLLJ>* DFLAJIKKJMM(::FJDHFOKIAAH* BPCOEFHKJDL, ::System::Int32 LFAFIEDCCFI, ::System::Int32 ANCJIPLOCIP)
	{
		return ((::System::Collections::Generic::List_1<::DLALFADNLLJ>*(*)(::PVOID, ::FJDHFOKIAAH*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BEKLBNAFPIB_DFLAJIKKJMM_OFFSET))(this, BPCOEFHKJDL, LFAFIEDCCFI, ANCJIPLOCIP);
	}

	::System::Void GLONLINIFMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEKLBNAFPIB_GLONLINIFMN_OFFSET))(this);
	}

	::System::Void MDDPGJLJHFN(::FJDHFOKIAAH* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::FJDHFOKIAAH*))((::PBYTE)hIl2Cpp + BEKLBNAFPIB_MDDPGJLJHFN_OFFSET))(this, BPCOEFHKJDL);
	}
};
