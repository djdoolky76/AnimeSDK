#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCLGDBBPCBE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NKGDAFFNFOA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D907A70)
#define NKGDAFFNFOA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D9074E0)
#define NKGDAFFNFOA_IDMLIJAGDCG_OFFSET UNITYSDK_OFFSET(0x1D907B60)
#define NKGDAFFNFOA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D9074D0)
#define NKGDAFFNFOA_PDFBBBKDHHF_OFFSET UNITYSDK_OFFSET(0x1D907930)
#define NKGDAFFNFOA_PKEGIJGENDC_OFFSET UNITYSDK_OFFSET(0x1D9077F0)
#define NKGDAFFNFOA_PPIDKPHADJK_OFFSET UNITYSDK_OFFSET(0x1D9074F0)
#define NKGDAFFNFOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9074C0)

inline static constexpr unsigned int NKGDAFFNFOA_TypeDefinitionIndex = 13227;

class NKGDAFFNFOA : public ::System::Object
{
public:
	::MCLGDBBPCBE PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* GJNICNOPJGM; // 0x28
	::System::Int32 CJGIFEAHCLM; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 AINEKDFMHGN; // 0x38
	::System::Int32 KAJHPMFNGEM; // 0x3C

	::System::Void _ctor(::MCLGDBBPCBE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MCLGDBBPCBE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NKGDAFFNFOA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGDAFFNFOA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NKGDAFFNFOA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::String*>* PPIDKPHADJK()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGDAFFNFOA_PPIDKPHADJK_OFFSET))(this);
	}

	::System::Int32 PKEGIJGENDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGDAFFNFOA_PKEGIJGENDC_OFFSET))(this);
	}

	::System::Int32 PDFBBBKDHHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGDAFFNFOA_PDFBBBKDHHF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGDAFFNFOA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 IDMLIJAGDCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGDAFFNFOA_IDMLIJAGDCG_OFFSET))(this);
	}
};
