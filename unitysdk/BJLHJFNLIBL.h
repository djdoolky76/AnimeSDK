#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENIAGLGLOMM_CADFCOJMHDN.h"
#include "unitysdk/System/Object.h"

class DPNNOHFOABN;
class ENLNPHDONJE;
class NIDPCLFKCOE;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BJLHJFNLIBL_NDMOHKMFDOE_OFFSET UNITYSDK_OFFSET(0x114EAF20)
#define BJLHJFNLIBL__CTOR_OFFSET UNITYSDK_OFFSET(0x114EAE90)

inline static constexpr unsigned int BJLHJFNLIBL_TypeDefinitionIndex = 70118;

class BJLHJFNLIBL : public ::System::Object
{
public:
	::ENLNPHDONJE* LEKJDBPEODL; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::DPNNOHFOABN*>* IECHOAADNPA; // 0x18
	::ENIAGLGLOMM_CADFCOJMHDN INMPFIGOICM; // 0x20
	::System::Int32 KEFIILIIFJM; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJLHJFNLIBL__CTOR_OFFSET))(this);
	}

	::NIDPCLFKCOE* NDMOHKMFDOE()
	{
		return ((::NIDPCLFKCOE*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJLHJFNLIBL_NDMOHKMFDOE_OFFSET))(this);
	}
};
