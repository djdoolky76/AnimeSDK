#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class BGNDDJHNNGM;
template <typename T> class OFFOKECEPFF_1;
template <typename T> class PLAHMKIMBOO_1;

#define LLEKNBCIMNI_HLEFLCIOPHE_OFFSET UNITYSDK_OFFSET(0x131C9DD0)
#define LLEKNBCIMNI_MBLEHIEHCOF_OFFSET UNITYSDK_OFFSET(0x131C9C20)
#define LLEKNBCIMNI_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x131C9B00)
#define LLEKNBCIMNI__CTOR_OFFSET UNITYSDK_OFFSET(0x131C9C10)

inline static constexpr unsigned int LLEKNBCIMNI_TypeDefinitionIndex = 54592;

class LLEKNBCIMNI : public ::NDJMLGEEHAC
{
public:
	::PLAHMKIMBOO_1<::BGNDDJHNNGM*>* JJMGPOKMMAO; // 0x88
	::PLAHMKIMBOO_1<::System::Int32>* HCNHLNFGFMG; // 0x90
	::OFFOKECEPFF_1<::System::Int32>* LEIGLCJELKK; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEKNBCIMNI__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEKNBCIMNI_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Int32 MBLEHIEHCOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEKNBCIMNI_MBLEHIEHCOF_OFFSET))(this);
	}

	::BGNDDJHNNGM* HLEFLCIOPHE()
	{
		return ((::BGNDDJHNNGM*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEKNBCIMNI_HLEFLCIOPHE_OFFSET))(this);
	}
};
