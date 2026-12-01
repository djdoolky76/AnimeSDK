#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BIPOCAIDNOJ_IOJIIIDDDHC_DIEECJHFGFK_OFFSET UNITYSDK_OFFSET(0x17FDED50)
#define BIPOCAIDNOJ_IOJIIIDDDHC_OBJELONBIDH_OFFSET UNITYSDK_OFFSET(0x17FDED60)
#define BIPOCAIDNOJ_IOJIIIDDDHC__CTOR_OFFSET UNITYSDK_OFFSET(0x17FDED40)

inline static constexpr unsigned int BIPOCAIDNOJ_IOJIIIDDDHC_TypeDefinitionIndex = 51125;

class BIPOCAIDNOJ_IOJIIIDDDHC : public ::System::Object
{
public:
	::System::Action* ACBMFMFOMBH; // 0x10
	::System::Action* ODICOAMIMDA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_IOJIIIDDDHC__CTOR_OFFSET))(this);
	}

	::System::Void DIEECJHFGFK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_IOJIIIDDDHC_DIEECJHFGFK_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void OBJELONBIDH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_IOJIIIDDDHC_OBJELONBIDH_OFFSET))(this, CEJDBPLDPBK);
	}
};
