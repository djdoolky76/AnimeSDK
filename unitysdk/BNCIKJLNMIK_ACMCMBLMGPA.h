#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BNCIKJLNMIK_ACMCMBLMGPA_DJDACIEBEJC_OFFSET UNITYSDK_OFFSET(0x17AD8920)
#define BNCIKJLNMIK_ACMCMBLMGPA_JCHFEABPKOI_OFFSET UNITYSDK_OFFSET(0x17AD8930)
#define BNCIKJLNMIK_ACMCMBLMGPA_LEBHJNCNIFE_OFFSET UNITYSDK_OFFSET(0x17AD8950)
#define BNCIKJLNMIK_ACMCMBLMGPA_POGMNHIGOCG_OFFSET UNITYSDK_OFFSET(0x17AD8940)
#define BNCIKJLNMIK_ACMCMBLMGPA__CTOR_OFFSET UNITYSDK_OFFSET(0x17AD8910)

inline static constexpr unsigned int BNCIKJLNMIK_ACMCMBLMGPA_TypeDefinitionIndex = 15691;

class BNCIKJLNMIK_ACMCMBLMGPA : public ::System::Object
{
public:
	::System::Int32 _GMEPNDCLBLA_k__BackingField; // 0x10
	::System::Int32 _JMNEKJECFIP_k__BackingField; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCIKJLNMIK_ACMCMBLMGPA__CTOR_OFFSET))(this);
	}

	::System::Void DJDACIEBEJC(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNCIKJLNMIK_ACMCMBLMGPA_DJDACIEBEJC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JCHFEABPKOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCIKJLNMIK_ACMCMBLMGPA_JCHFEABPKOI_OFFSET))(this);
	}

	::System::Void POGMNHIGOCG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNCIKJLNMIK_ACMCMBLMGPA_POGMNHIGOCG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LEBHJNCNIFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCIKJLNMIK_ACMCMBLMGPA_LEBHJNCNIFE_OFFSET))(this);
	}
};
