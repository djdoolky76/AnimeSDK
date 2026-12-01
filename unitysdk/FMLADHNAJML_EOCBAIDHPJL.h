#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FMLADHNAJML_EOCBAIDHPJL_FFHCEHLPLKI_OFFSET UNITYSDK_OFFSET(0x17EE3440)
#define FMLADHNAJML_EOCBAIDHPJL_FGFPBCJKFBC_OFFSET UNITYSDK_OFFSET(0x17EE3450)
#define FMLADHNAJML_EOCBAIDHPJL__CTOR_OFFSET UNITYSDK_OFFSET(0x17EE21B0)

inline static constexpr unsigned int FMLADHNAJML_EOCBAIDHPJL_TypeDefinitionIndex = 90637;

class FMLADHNAJML_EOCBAIDHPJL : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* HFDCCPOBOJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLADHNAJML_EOCBAIDHPJL__CTOR_OFFSET))(this);
	}

	::System::Void FFHCEHLPLKI(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_EOCBAIDHPJL_FFHCEHLPLKI_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void FGFPBCJKFBC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_EOCBAIDHPJL_FGFPBCJKFBC_OFFSET))(this, CEJDBPLDPBK);
	}
};
