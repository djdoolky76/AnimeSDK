#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHDAKJPEGLG.h"
#include "unitysdk/NNOEKNOENGH.h"

#define KEGCIEMJBAO_AANPGNCKHJP_OFFSET UNITYSDK_OFFSET(0x1ECC5920)
#define KEGCIEMJBAO_GBLHGFNHDCB_OFFSET UNITYSDK_OFFSET(0x1ECC54E0)
#define KEGCIEMJBAO_NJLHHOPNFIG_OFFSET UNITYSDK_OFFSET(0x1ECC59E0)
#define KEGCIEMJBAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC5910)

inline static constexpr unsigned int KEGCIEMJBAO_TypeDefinitionIndex = 97917;

class KEGCIEMJBAO : public ::BHDAKJPEGLG
{
public:
	// static const ::System::Single NMCMKIPONFA; // 0x0
	::Il2CppArray<::NNOEKNOENGH>* LHKFNBCBIKK; // 0x40
	::System::Int32 OEMHONMMBOB; // 0x48
	::System::Single BOMAMKPMBLJ; // 0x4C
	::System::Boolean EBAAFBBECGE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGCIEMJBAO__CTOR_OFFSET))(this);
	}

	::System::Void GBLHGFNHDCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGCIEMJBAO_GBLHGFNHDCB_OFFSET))(this);
	}

	::System::Void AANPGNCKHJP(::System::Single IMIHKDICHLF, ::Il2CppArray<::NNOEKNOENGH>* MPKCJPJAPIO, ::System::Boolean HPJAJLJEOJL, ::NNOEKNOENGH NHBBOFLBMJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Il2CppArray<::NNOEKNOENGH>*, ::System::Boolean, ::NNOEKNOENGH))((::PBYTE)hIl2Cpp + KEGCIEMJBAO_AANPGNCKHJP_OFFSET))(this, IMIHKDICHLF, MPKCJPJAPIO, HPJAJLJEOJL, NHBBOFLBMJJ);
	}

	::System::Void NJLHHOPNFIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGCIEMJBAO_NJLHHOPNFIG_OFFSET))(this);
	}
};
