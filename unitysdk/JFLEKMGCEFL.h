#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJMDPIPCNLB.h"
#include "unitysdk/DHHHFEHLDFF.h"
#include "unitysdk/System/ValueType.h"

#define JFLEKMGCEFL_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x7C4F60)
#define JFLEKMGCEFL_LMKDBMDCIGF_OFFSET UNITYSDK_OFFSET(0x5B15A0)
#define JFLEKMGCEFL__CTOR_OFFSET UNITYSDK_OFFSET(0x7C4F50)

inline static constexpr unsigned int JFLEKMGCEFL_TypeDefinitionIndex = 55455;

struct alignas(4) JFLEKMGCEFL
{
	::DHHHFEHLDFF HIKJCHPNIMB; // 0x10
	::BJMDPIPCNLB FFFOCLFEIBJ; // 0x14
	::System::Single GMMMOJMLICC; // 0x18

	::System::Void _ctor(::DHHHFEHLDFF GBCCKFBHPFP, ::BJMDPIPCNLB OCBEIEFGMLE, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::DHHHFEHLDFF, ::BJMDPIPCNLB, ::System::Single))((::PBYTE)hIl2Cpp + JFLEKMGCEFL__CTOR_OFFSET))(this, GBCCKFBHPFP, OCBEIEFGMLE, HNADDAHLIFJ);
	}

	::System::Boolean LMKDBMDCIGF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLEKMGCEFL_LMKDBMDCIGF_OFFSET))(this);
	}

	::System::Single CHJNLPFIIMA(::System::Single AFPGMJAAPAF)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JFLEKMGCEFL_CHJNLPFIIMA_OFFSET))(this, AFPGMJAAPAF);
	}
};
