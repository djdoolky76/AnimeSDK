#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace System { class Object; }
template <typename T> class LACHJAJGPHO_1;

#define JOCMALONJHG_AHMPLFLAPEM_DJGNKLPALIK_OFFSET UNITYSDK_OFFSET(0x1C3F5610)
#define JOCMALONJHG_AHMPLFLAPEM_EGJBHPHEEBK_OFFSET UNITYSDK_OFFSET(0x1C3F5620)
#define JOCMALONJHG_AHMPLFLAPEM_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1C3F5580)
#define JOCMALONJHG_AHMPLFLAPEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3F5600)

inline static constexpr unsigned int JOCMALONJHG_AHMPLFLAPEM_TypeDefinitionIndex = 57305;

class JOCMALONJHG_AHMPLFLAPEM : public ::NDJMLGEEHAC
{
public:
	::LACHJAJGPHO_1<::System::Object*>* _DPEGMKDMCDL_k__BackingField; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCMALONJHG_AHMPLFLAPEM__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCMALONJHG_AHMPLFLAPEM_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void DJGNKLPALIK(::LACHJAJGPHO_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LACHJAJGPHO_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JOCMALONJHG_AHMPLFLAPEM_DJGNKLPALIK_OFFSET))(this, HNKPIJBBEMN);
	}

	::LACHJAJGPHO_1<::System::Object*>* EGJBHPHEEBK()
	{
		return ((::LACHJAJGPHO_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCMALONJHG_AHMPLFLAPEM_EGJBHPHEEBK_OFFSET))(this);
	}
};
