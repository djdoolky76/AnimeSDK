#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"

class ELGGHMKIDDA;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define LPCBDNHGKCF_CEHJCBAGDOF_OFFSET UNITYSDK_OFFSET(0x15F3C3D0)
#define LPCBDNHGKCF_FMEBPNOOEIN_OFFSET UNITYSDK_OFFSET(0x15F3C420)
#define LPCBDNHGKCF_FODJLHBJPNH_OFFSET UNITYSDK_OFFSET(0x15F3BF80)
#define LPCBDNHGKCF_FOLAFONMIFL_OFFSET UNITYSDK_OFFSET(0x15F3C340)
#define LPCBDNHGKCF_GBEOJGAEKOH_OFFSET UNITYSDK_OFFSET(0x15F3BFF0)
#define LPCBDNHGKCF_IJJEDFGHFJA_OFFSET UNITYSDK_OFFSET(0x15F3BF90)
#define LPCBDNHGKCF_JGFEHLIBMHO_OFFSET UNITYSDK_OFFSET(0x15F3BFA0)
#define LPCBDNHGKCF_MGPBEJPJHBN_OFFSET UNITYSDK_OFFSET(0x15F3C120)
#define LPCBDNHGKCF__CTOR_OFFSET UNITYSDK_OFFSET(0x15F3BF60)

inline static constexpr unsigned int LPCBDNHGKCF_TypeDefinitionIndex = 41087;

class LPCBDNHGKCF
{
public:
	::ELGGHMKIDDA* EIDBOHEGAMH; // 0x10
	::Foundation::Coroutine::CoroutineHandle PGJJOKNALHG; // 0x18
	::System::Boolean _HHLBFJAHPKH_k__BackingField; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCBDNHGKCF__CTOR_OFFSET))(this);
	}

	::System::Void FODJLHBJPNH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LPCBDNHGKCF_FODJLHBJPNH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean IJJEDFGHFJA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCBDNHGKCF_IJJEDFGHFJA_OFFSET))(this);
	}

	::System::Void JGFEHLIBMHO(::ELGGHMKIDDA* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ELGGHMKIDDA*))((::PBYTE)hIl2Cpp + LPCBDNHGKCF_JGFEHLIBMHO_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void GBEOJGAEKOH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCBDNHGKCF_GBEOJGAEKOH_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* FOLAFONMIFL(::System::Boolean EIGACIOHLJF)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LPCBDNHGKCF_FOLAFONMIFL_OFFSET))(this, EIGACIOHLJF);
	}

	::System::Void CEHJCBAGDOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCBDNHGKCF_CEHJCBAGDOF_OFFSET))(this);
	}

	::System::Void FMEBPNOOEIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCBDNHGKCF_FMEBPNOOEIN_OFFSET))(this);
	}

	::System::Void MGPBEJPJHBN(::System::Boolean EIGACIOHLJF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LPCBDNHGKCF_MGPBEJPJHBN_OFFSET))(this, EIGACIOHLJF);
	}
};
