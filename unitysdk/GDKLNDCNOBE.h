#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class IOMBLOPLJAF;
template <typename T> class OFFOKECEPFF_1;
template <typename T> class PLAHMKIMBOO_1;

#define GDKLNDCNOBE_AGKGNNAIJAF_OFFSET UNITYSDK_OFFSET(0x177864B0)
#define GDKLNDCNOBE_CEOIEEDEMNJ_OFFSET UNITYSDK_OFFSET(0x177864A0)
#define GDKLNDCNOBE_KFMCKPCGOHP_OFFSET UNITYSDK_OFFSET(0x17786870)
#define GDKLNDCNOBE_LFIMGLFODHF_OFFSET UNITYSDK_OFFSET(0x17786860)
#define GDKLNDCNOBE_OAANNFACKGC_OFFSET UNITYSDK_OFFSET(0x17786880)
#define GDKLNDCNOBE_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x177863D0)
#define GDKLNDCNOBE__CTOR_OFFSET UNITYSDK_OFFSET(0x17786490)

inline static constexpr unsigned int GDKLNDCNOBE_TypeDefinitionIndex = 42703;

class GDKLNDCNOBE : public ::NDJMLGEEHAC
{
public:
	::PLAHMKIMBOO_1<::System::Boolean>* _GJHCCHPJMGB_k__BackingField; // 0x88
	::OFFOKECEPFF_1<::IOMBLOPLJAF*>* _HMDEICCOLKP_k__BackingField; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDKLNDCNOBE__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDKLNDCNOBE_ONCREATEPROPERTY_OFFSET))(this);
	}

	::PLAHMKIMBOO_1<::System::Boolean>* CEOIEEDEMNJ()
	{
		return ((::PLAHMKIMBOO_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDKLNDCNOBE_CEOIEEDEMNJ_OFFSET))(this);
	}

	::System::Boolean AGKGNNAIJAF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GDKLNDCNOBE_AGKGNNAIJAF_OFFSET))(this);
	}

	::System::Void LFIMGLFODHF(::PLAHMKIMBOO_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PLAHMKIMBOO_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + GDKLNDCNOBE_LFIMGLFODHF_OFFSET))(this, HNKPIJBBEMN);
	}

	::OFFOKECEPFF_1<::IOMBLOPLJAF*>* KFMCKPCGOHP()
	{
		return ((::OFFOKECEPFF_1<::IOMBLOPLJAF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDKLNDCNOBE_KFMCKPCGOHP_OFFSET))(this);
	}

	::System::Void OAANNFACKGC(::OFFOKECEPFF_1<::IOMBLOPLJAF*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::IOMBLOPLJAF*>*))((::PBYTE)hIl2Cpp + GDKLNDCNOBE_OAANNFACKGC_OFFSET))(this, HNKPIJBBEMN);
	}
};
