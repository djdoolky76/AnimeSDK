#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class KCCPPJIFENG;
class LJAKIEEJILP;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PGMHFOFPNIN_1;

#define INGDCAMALEK_AFKBNNMPFLF_OFFSET UNITYSDK_OFFSET(0x160B4DE0)
#define INGDCAMALEK_BJONMPBMACC_OFFSET UNITYSDK_OFFSET(0x160B4900)
#define INGDCAMALEK_NDHFBCIFCBE_OFFSET UNITYSDK_OFFSET(0x160B4C20)
#define INGDCAMALEK_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x160B47E0)
#define INGDCAMALEK__CTOR_OFFSET UNITYSDK_OFFSET(0x160B4860)

inline static constexpr unsigned int INGDCAMALEK_TypeDefinitionIndex = 84639;

class INGDCAMALEK : public ::NDJMLGEEHAC
{
public:
	::PGMHFOFPNIN_1<::System::Int32>* CLPODCBAAOL; // 0x88
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::KCCPPJIFENG*>* FGOOEMEIMDN; // 0x90
	::System::Int32 JHLDNLGMCLM; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INGDCAMALEK__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INGDCAMALEK_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void BJONMPBMACC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INGDCAMALEK_BJONMPBMACC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::KCCPPJIFENG*>* NDHFBCIFCBE()
	{
		return ((::System::Collections::Generic::List_1<::KCCPPJIFENG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + INGDCAMALEK_NDHFBCIFCBE_OFFSET))(this);
	}

	::System::Void AFKBNNMPFLF(::LJAKIEEJILP* MAMIMKACMPJ)
	{
		return ((::System::Void(*)(::PVOID, ::LJAKIEEJILP*))((::PBYTE)hIl2Cpp + INGDCAMALEK_AFKBNNMPFLF_OFFSET))(this, MAMIMKACMPJ);
	}
};
