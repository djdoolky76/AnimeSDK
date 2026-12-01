#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GDHPPGDJAEC.h"

class DKKMKPKHJGO;
class EHPBKIBOPDM;
namespace System { class String; }

#define LKLBBEDPJJP_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x12668580)
#define LKLBBEDPJJP_NFOAFHJCKNB_OFFSET UNITYSDK_OFFSET(0x12668350)
#define LKLBBEDPJJP_NLABLDJHGLJ_OFFSET UNITYSDK_OFFSET(0x126685C0)
#define LKLBBEDPJJP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x126684F0)
#define LKLBBEDPJJP__CTOR_OFFSET UNITYSDK_OFFSET(0x12668340)

inline static constexpr unsigned int LKLBBEDPJJP_TypeDefinitionIndex = 46020;

class LKLBBEDPJJP : public ::System::Object
{
public:
	::Il2CppArray<::EHPBKIBOPDM*>* AHGLECMIKEO; // 0x10

	::System::Void _ctor(::Il2CppArray<::EHPBKIBOPDM*>* IENLBFJLPPA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::EHPBKIBOPDM*>*))((::PBYTE)hIl2Cpp + LKLBBEDPJJP__CTOR_OFFSET))(this, IENLBFJLPPA);
	}

	::System::Boolean NFOAFHJCKNB(::DKKMKPKHJGO* DAFBBKAMIIH, ::GDHPPGDJAEC& IPLFPALKGGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKKMKPKHJGO*, ::GDHPPGDJAEC&))((::PBYTE)hIl2Cpp + LKLBBEDPJJP_NFOAFHJCKNB_OFFSET))(this, DAFBBKAMIIH, IPLFPALKGGO);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLBBEDPJJP_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLBBEDPJJP_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean NLABLDJHGLJ(::DKKMKPKHJGO* DAFBBKAMIIH, ::GDHPPGDJAEC& IPLFPALKGGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKKMKPKHJGO*, ::GDHPPGDJAEC&))((::PBYTE)hIl2Cpp + LKLBBEDPJJP_NLABLDJHGLJ_OFFSET))(this, DAFBBKAMIIH, IPLFPALKGGO);
	}
};
