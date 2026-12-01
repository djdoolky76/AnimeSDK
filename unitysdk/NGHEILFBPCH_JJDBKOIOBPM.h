#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PENAOPBJMCM;
namespace System { class Action; }

#define NGHEILFBPCH_JJDBKOIOBPM_PPHOLKJMJIM_OFFSET UNITYSDK_OFFSET(0xF07D900)
#define NGHEILFBPCH_JJDBKOIOBPM__CTOR_OFFSET UNITYSDK_OFFSET(0xF07D8F0)

inline static constexpr unsigned int NGHEILFBPCH_JJDBKOIOBPM_TypeDefinitionIndex = 47787;

class NGHEILFBPCH_JJDBKOIOBPM : public ::System::Object
{
public:
	::System::Action* PLJFFEHMHGK; // 0x10
	::PENAOPBJMCM* FCHGCOHPANN; // 0x18
	::System::Action* FGBBIEKKPOK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JJDBKOIOBPM__CTOR_OFFSET))(this);
	}

	::System::Void PPHOLKJMJIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JJDBKOIOBPM_PPHOLKJMJIM_OFFSET))(this);
	}
};
