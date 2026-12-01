#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENGIHJAPLFE.h"

namespace System::Collections { class IEnumerator; }
namespace System::Reflection { class FieldInfo; }
namespace UnityEngine { class AsyncOperation; }
namespace UnityEngine { class WaitForSeconds; }

#define OIONIKHIAAL_BPGMBJKINBO_OFFSET UNITYSDK_OFFSET(0x148B2580)
#define OIONIKHIAAL_CFPEFBIPMIB_OFFSET UNITYSDK_OFFSET(0x148B24F0)
#define OIONIKHIAAL_DGDABHABCMP_OFFSET UNITYSDK_OFFSET(0x148B2340)
#define OIONIKHIAAL_HOLOAGDIJMB_OFFSET UNITYSDK_OFFSET(0x148B25D0)
#define OIONIKHIAAL_IHLPNEJBKDD_OFFSET UNITYSDK_OFFSET(0x148B22B0)
#define OIONIKHIAAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x148B2470)
#define OIONIKHIAAL__CTOR_OFFSET UNITYSDK_OFFSET(0x148B21B0)

inline static constexpr unsigned int OIONIKHIAAL_TypeDefinitionIndex = 67824;

class OIONIKHIAAL : public ::ENGIHJAPLFE
{
public:
	static ::System::Reflection::FieldInfo** StaticGet_CLLLNBHCPAB()
	{
		return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(OIONIKHIAAL_TypeDefinitionIndex)->GetStaticField(0x38730);
	}
	::System::Collections::IEnumerator* BMFFKONJBNH; // 0x40
	::System::Single FKJAFDECPOB; // 0x48

	::System::Void _ctor(::System::Collections::IEnumerator* JNOPDHPEIKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::IEnumerator*))((::PBYTE)hIl2Cpp + OIONIKHIAAL__CTOR_OFFSET))(this, JNOPDHPEIKC);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OIONIKHIAAL__CCTOR_OFFSET))();
	}

	::System::Void DGDABHABCMP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OIONIKHIAAL_DGDABHABCMP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Collections::IEnumerator* IHLPNEJBKDD(::System::Collections::IEnumerator* MFPICJADBEG)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Collections::IEnumerator*))((::PBYTE)hIl2Cpp + OIONIKHIAAL_IHLPNEJBKDD_OFFSET))(this, MFPICJADBEG);
	}

	static ::System::Collections::IEnumerator* CFPEFBIPMIB(::UnityEngine::AsyncOperation* AMCDNEGFLCJ)
	{
		return ((::System::Collections::IEnumerator*(*)(::UnityEngine::AsyncOperation*))((::PBYTE)hIl2Cpp + OIONIKHIAAL_CFPEFBIPMIB_OFFSET))(AMCDNEGFLCJ);
	}

	::System::Single BPGMBJKINBO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OIONIKHIAAL_BPGMBJKINBO_OFFSET))(this);
	}

	static ::System::Collections::IEnumerator* HOLOAGDIJMB(::UnityEngine::WaitForSeconds* IEPPEJBNOPC)
	{
		return ((::System::Collections::IEnumerator*(*)(::UnityEngine::WaitForSeconds*))((::PBYTE)hIl2Cpp + OIONIKHIAAL_HOLOAGDIJMB_OFFSET))(IEPPEJBNOPC);
	}
};
