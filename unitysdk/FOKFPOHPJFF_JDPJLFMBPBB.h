#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define FOKFPOHPJFF_JDPJLFMBPBB_HLOEDDDIHPB_OFFSET UNITYSDK_OFFSET(0x151BA190)
#define FOKFPOHPJFF_JDPJLFMBPBB_NFCLJIEHMLO_OFFSET UNITYSDK_OFFSET(0x151BA180)
#define FOKFPOHPJFF_JDPJLFMBPBB_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x151BA0F0)
#define FOKFPOHPJFF_JDPJLFMBPBB__CTOR_OFFSET UNITYSDK_OFFSET(0x151BA170)

inline static constexpr unsigned int FOKFPOHPJFF_JDPJLFMBPBB_TypeDefinitionIndex = 65160;

class FOKFPOHPJFF_JDPJLFMBPBB : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* _HODCFLMMFNI_k__BackingField; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_JDPJLFMBPBB__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_JDPJLFMBPBB_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void NFCLJIEHMLO(::OFFOKECEPFF_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_JDPJLFMBPBB_NFCLJIEHMLO_OFFSET))(this, HNKPIJBBEMN);
	}

	::OFFOKECEPFF_1<::System::Boolean>* HLOEDDDIHPB()
	{
		return ((::OFFOKECEPFF_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_JDPJLFMBPBB_HLOEDDDIHPB_OFFSET))(this);
	}
};
