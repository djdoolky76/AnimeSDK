#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENDALECDBKA.h"

#define JFCAPAIABJC_GLLDBCOPGOM_OFFSET UNITYSDK_OFFSET(0x163B9190)
#define JFCAPAIABJC_GPBKMHBNJEB_OFFSET UNITYSDK_OFFSET(0x163B93D0)
#define JFCAPAIABJC_KIJOFLNEGJG_OFFSET UNITYSDK_OFFSET(0x163B9110)
#define JFCAPAIABJC_LEFOCODKFMM_OFFSET UNITYSDK_OFFSET(0x163B9200)
#define JFCAPAIABJC_MEMNFJKHCML_OFFSET UNITYSDK_OFFSET(0x163B9180)
#define JFCAPAIABJC__CTOR_OFFSET UNITYSDK_OFFSET(0x163B9100)

inline static constexpr unsigned int JFCAPAIABJC_TypeDefinitionIndex = 43511;

class JFCAPAIABJC : public ::ENDALECDBKA
{
public:
	::System::Int32 _GJLHNCNBHHE_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFCAPAIABJC__CTOR_OFFSET))(this);
	}

	::System::Int64 KIJOFLNEGJG()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + JFCAPAIABJC_KIJOFLNEGJG_OFFSET))(this);
	}

	::System::Int32 MEMNFJKHCML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFCAPAIABJC_MEMNFJKHCML_OFFSET))(this);
	}

	::System::Boolean GLLDBCOPGOM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JFCAPAIABJC_GLLDBCOPGOM_OFFSET))(this);
	}

	::System::Boolean LEFOCODKFMM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JFCAPAIABJC_LEFOCODKFMM_OFFSET))(this);
	}

	::System::Void GPBKMHBNJEB(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JFCAPAIABJC_GPBKMHBNJEB_OFFSET))(this, HNKPIJBBEMN);
	}
};
