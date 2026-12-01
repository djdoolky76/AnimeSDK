#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class JIAGOAMIGHC;
template <typename T> class LACHJAJGPHO_1;

#define EOKPAOBELID_KNNGHGKAENI_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x19B9F790)
#define EOKPAOBELID_KNNGHGKAENI__CTOR_OFFSET UNITYSDK_OFFSET(0x19B96450)

inline static constexpr unsigned int EOKPAOBELID_KNNGHGKAENI_TypeDefinitionIndex = 39627;

class EOKPAOBELID_KNNGHGKAENI : public ::NDJMLGEEHAC
{
public:
	::LACHJAJGPHO_1<::JIAGOAMIGHC*>* DAMAGBPHDAN; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKPAOBELID_KNNGHGKAENI__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKPAOBELID_KNNGHGKAENI_ONCREATEPROPERTY_OFFSET))(this);
	}
};
