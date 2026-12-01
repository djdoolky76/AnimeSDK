#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class IPPLCLPPPNI_1;

#define FEPIJMGLNBH_CJEKHBIIEME_OFFSET UNITYSDK_OFFSET(0x17B799D0)
#define FEPIJMGLNBH_JPPODJEGICK_OFFSET UNITYSDK_OFFSET(0x17B799E0)
#define FEPIJMGLNBH_NPDBPFDNENM_OFFSET UNITYSDK_OFFSET(0x17B799C0)
#define FEPIJMGLNBH_OFOACAENGCC_OFFSET UNITYSDK_OFFSET(0x17B799F0)
#define FEPIJMGLNBH_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x17B79900)
#define FEPIJMGLNBH__CTOR_OFFSET UNITYSDK_OFFSET(0x17B799B0)

inline static constexpr unsigned int FEPIJMGLNBH_TypeDefinitionIndex = 48553;

class FEPIJMGLNBH : public ::NDJMLGEEHAC
{
public:
	::IPPLCLPPPNI_1<::System::Single>* _JLABLEGEPKH_k__BackingField; // 0x88
	::IPPLCLPPPNI_1<::System::Single>* _NJNGAAAPFGD_k__BackingField; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPIJMGLNBH__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPIJMGLNBH_ONCREATEPROPERTY_OFFSET))(this);
	}

	::IPPLCLPPPNI_1<::System::Single>* NPDBPFDNENM()
	{
		return ((::IPPLCLPPPNI_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPIJMGLNBH_NPDBPFDNENM_OFFSET))(this);
	}

	::IPPLCLPPPNI_1<::System::Single>* CJEKHBIIEME()
	{
		return ((::IPPLCLPPPNI_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPIJMGLNBH_CJEKHBIIEME_OFFSET))(this);
	}

	::System::Void JPPODJEGICK(::IPPLCLPPPNI_1<::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Single>*))((::PBYTE)hIl2Cpp + FEPIJMGLNBH_JPPODJEGICK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OFOACAENGCC(::IPPLCLPPPNI_1<::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Single>*))((::PBYTE)hIl2Cpp + FEPIJMGLNBH_OFOACAENGCC_OFFSET))(this, HNKPIJBBEMN);
	}
};
