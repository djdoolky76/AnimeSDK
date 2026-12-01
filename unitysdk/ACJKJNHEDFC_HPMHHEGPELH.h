#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFNLNLCGLBN;

#define ACJKJNHEDFC_HPMHHEGPELH_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x13805F10)
#define ACJKJNHEDFC_HPMHHEGPELH__CTOR_OFFSET UNITYSDK_OFFSET(0x13805F70)

inline static constexpr unsigned int ACJKJNHEDFC_HPMHHEGPELH_TypeDefinitionIndex = 91920;

class ACJKJNHEDFC_HPMHHEGPELH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACJKJNHEDFC_HPMHHEGPELH__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OFNLNLCGLBN* HFAIOONFDOI, ::OFNLNLCGLBN* OCFFNINIBGP)
	{
		return ((::System::Int32(*)(::PVOID, ::OFNLNLCGLBN*, ::OFNLNLCGLBN*))((::PBYTE)hIl2Cpp + ACJKJNHEDFC_HPMHHEGPELH_FBJAEFIDKAG_OFFSET))(this, HFAIOONFDOI, OCFFNINIBGP);
	}
};
