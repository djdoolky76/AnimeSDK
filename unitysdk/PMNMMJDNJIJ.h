#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/DMNEBKFMDGC_2.h"
#include "unitysdk/HADIBPICCOB.h"
#include "unitysdk/KGGOEDKGDIK.h"
#include "unitysdk/OLMOHAONIIJ.h"

#define PMNMMJDNJIJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14CAFD90)
#define PMNMMJDNJIJ_JDBGFKLGDOI_OFFSET UNITYSDK_OFFSET(0x14CAFDD0)
#define PMNMMJDNJIJ_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x14CAF6D0)
#define PMNMMJDNJIJ_OKKHEFHAOML_OFFSET UNITYSDK_OFFSET(0x14CAF780)
#define PMNMMJDNJIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14CAF680)

inline static constexpr unsigned int PMNMMJDNJIJ_TypeDefinitionIndex = 50978;

class PMNMMJDNJIJ : public ::System::Object
{
public:
	::System::Double PCKBKPLAIFP; // 0x10
	::UnityEngine::Vector3 DNAPBCKNDOC; // 0x18
	::System::Byte _padding0[0x4];
	::System::Double KEDKJOBAJBD; // 0x28
	::System::Boolean OJFNCOBLANK; // 0x30
	::System::Byte _padding1[0x3];
	::System::Single GCNJPPOFJOM; // 0x34
	::UnityEngine::Vector3 JHIELKCNECO; // 0x38
	::System::Single IEDKKDPKLEG; // 0x44

	::System::Void _ctor(::System::Single AFKCMPEHHGO, ::System::Single NEFMGEAKBGG, ::UnityEngine::Vector3 NJIDHHCCDBC, ::UnityEngine::Vector3 DMCFCEMOKCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PMNMMJDNJIJ__CTOR_OFFSET))(this, AFKCMPEHHGO, NEFMGEAKBGG, NJIDHHCCDBC, DMCFCEMOKCA);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMNMMJDNJIJ_OCBKAGJIFII_OFFSET))(this);
	}

	::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB> OKKHEFHAOML(::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>& JOEMPAKFFNM, ::KGGOEDKGDIK& GPEHBKBCLDK, ::System::Single HILCHFMJCHO)
	{
		return ((::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>(*)(::PVOID, ::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>&, ::KGGOEDKGDIK&, ::System::Single))((::PBYTE)hIl2Cpp + PMNMMJDNJIJ_OKKHEFHAOML_OFFSET))(this, JOEMPAKFFNM, GPEHBKBCLDK, HILCHFMJCHO);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMNMMJDNJIJ_DISPOSE_OFFSET))(this);
	}

	::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB> JDBGFKLGDOI(::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>& JOEMPAKFFNM, ::KGGOEDKGDIK& GPEHBKBCLDK, ::System::Single HILCHFMJCHO)
	{
		return ((::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>(*)(::PVOID, ::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>&, ::KGGOEDKGDIK&, ::System::Single))((::PBYTE)hIl2Cpp + PMNMMJDNJIJ_JDBGFKLGDOI_OFFSET))(this, JOEMPAKFFNM, GPEHBKBCLDK, HILCHFMJCHO);
	}
};
