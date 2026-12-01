#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJJMEKKILDI.h"

namespace System { class String; }

#define FLIKPDIIKEP_BMJMINHJDLA_OFFSET UNITYSDK_OFFSET(0x17BB8E70)
#define FLIKPDIIKEP_BPIPOHLLABI_OFFSET UNITYSDK_OFFSET(0x17BB8EB0)
#define FLIKPDIIKEP_CDKHIKNJKMA_OFFSET UNITYSDK_OFFSET(0x17BB8EE0)
#define FLIKPDIIKEP_CMNHKGFBFIH_OFFSET UNITYSDK_OFFSET(0x17BB8EA0)
#define FLIKPDIIKEP_DJFNFJHMNEK_OFFSET UNITYSDK_OFFSET(0x17BB8E50)
#define FLIKPDIIKEP_EALLAFFMFBA_OFFSET UNITYSDK_OFFSET(0x17BB8ED0)
#define FLIKPDIIKEP_KPDPFPKLJHM_OFFSET UNITYSDK_OFFSET(0x17BB8E80)
#define FLIKPDIIKEP_KPHEMJBKNOG_OFFSET UNITYSDK_OFFSET(0x17BB8E60)
#define FLIKPDIIKEP_MPHIFHOINNJ_OFFSET UNITYSDK_OFFSET(0x17BB8E90)
#define FLIKPDIIKEP_NAGCLJNEGEN_OFFSET UNITYSDK_OFFSET(0x17BB8EC0)
#define FLIKPDIIKEP_ODCIPPGAMPM_OFFSET UNITYSDK_OFFSET(0x17BB8EF0)
#define FLIKPDIIKEP__CTOR_OFFSET UNITYSDK_OFFSET(0x17BB8F00)

inline static constexpr unsigned int FLIKPDIIKEP_TypeDefinitionIndex = 40090;

class FLIKPDIIKEP : public ::EJJMEKKILDI
{
public:
	::System::String* _EIGCANDKFGJ_k__BackingField; // 0x38
	::System::Boolean _PICDGAGFAEH_k__BackingField; // 0x40
	::System::Boolean _DBDCKJCKBFJ_k__BackingField; // 0x41
	::System::Boolean _KLBIBHJFJNF_k__BackingField; // 0x42
	::System::Boolean _NMGACIDABEG_k__BackingField; // 0x43

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIKPDIIKEP__CTOR_OFFSET))(this);
	}

	::System::Boolean DJFNFJHMNEK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIKPDIIKEP_DJFNFJHMNEK_OFFSET))(this);
	}

	::System::Void KPHEMJBKNOG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FLIKPDIIKEP_KPHEMJBKNOG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BMJMINHJDLA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIKPDIIKEP_BMJMINHJDLA_OFFSET))(this);
	}

	::System::Boolean KPDPFPKLJHM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIKPDIIKEP_KPDPFPKLJHM_OFFSET))(this);
	}

	::System::Void MPHIFHOINNJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FLIKPDIIKEP_MPHIFHOINNJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean CMNHKGFBFIH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIKPDIIKEP_CMNHKGFBFIH_OFFSET))(this);
	}

	::System::Void BPIPOHLLABI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FLIKPDIIKEP_BPIPOHLLABI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean NAGCLJNEGEN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIKPDIIKEP_NAGCLJNEGEN_OFFSET))(this);
	}

	::System::Void EALLAFFMFBA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FLIKPDIIKEP_EALLAFFMFBA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* CDKHIKNJKMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIKPDIIKEP_CDKHIKNJKMA_OFFSET))(this);
	}

	::System::Void ODCIPPGAMPM(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FLIKPDIIKEP_ODCIPPGAMPM_OFFSET))(this, HNKPIJBBEMN);
	}
};
