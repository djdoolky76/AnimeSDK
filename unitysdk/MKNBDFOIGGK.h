#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace System { class Object; }
template <typename T> class GOCCJOEPPPC_1;

#define MKNBDFOIGGK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15EBD170)
#define MKNBDFOIGGK_JDEGCGBICJD_OFFSET UNITYSDK_OFFSET(0x15EBD6D0)
#define MKNBDFOIGGK_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x15EBD350)
#define MKNBDFOIGGK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x15EBD630)
#define MKNBDFOIGGK_KPJAPHCBPDG_OFFSET UNITYSDK_OFFSET(0x15EBD430)
#define MKNBDFOIGGK_MOFBNDLAIKN_OFFSET UNITYSDK_OFFSET(0x15EBD550)
#define MKNBDFOIGGK_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x15EBD280)
#define MKNBDFOIGGK__CTOR_OFFSET UNITYSDK_OFFSET(0x15EBD340)

inline static constexpr unsigned int MKNBDFOIGGK_TypeDefinitionIndex = 73686;

class MKNBDFOIGGK : public ::NDJMLGEEHAC
{
public:
	::GOCCJOEPPPC_1<::System::Object*>* AFOFPABIDKL; // 0x88
	::GOCCJOEPPPC_1<::System::Int32>* DCMGPGCNKEO; // 0x90
	::GOCCJOEPPPC_1<::System::UInt32>* DJPLDCOBLAM; // 0x98
	::System::Boolean LEIBLMKFNNJ; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNBDFOIGGK__CTOR_OFFSET))(this);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNBDFOIGGK_GETHASHCODE_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNBDFOIGGK_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNBDFOIGGK_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Void KPJAPHCBPDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNBDFOIGGK_KPJAPHCBPDG_OFFSET))(this);
	}

	::System::Boolean MOFBNDLAIKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNBDFOIGGK_MOFBNDLAIKN_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNBDFOIGGK_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean JDEGCGBICJD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNBDFOIGGK_JDEGCGBICJD_OFFSET))(this);
	}
};
