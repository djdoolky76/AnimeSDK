#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCJGBNFBFEE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PFIPNPJDJAO_DIJBEHMHNKK_OFFSET UNITYSDK_OFFSET(0x1E0D93D0)
#define PFIPNPJDJAO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E0D9630)
#define PFIPNPJDJAO_ENJFDCMKJPH_OFFSET UNITYSDK_OFFSET(0x1E0D9730)
#define PFIPNPJDJAO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E0D9B40)
#define PFIPNPJDJAO_HMMIDIABOAG_OFFSET UNITYSDK_OFFSET(0x1E0D9A00)
#define PFIPNPJDJAO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E0D9720)
#define PFIPNPJDJAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0D93C0)

inline static constexpr unsigned int PFIPNPJDJAO_TypeDefinitionIndex = 10692;

class PFIPNPJDJAO : public ::System::Object
{
public:
	::HCJGBNFBFEE PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* OBMANDJMAPO; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* NLJJKGLMJEC; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 KBMFMNPOCKA; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E

	::System::Void _ctor(::HCJGBNFBFEE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HCJGBNFBFEE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PFIPNPJDJAO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::String*>* DIJBEHMHNKK()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIPNPJDJAO_DIJBEHMHNKK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIPNPJDJAO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIPNPJDJAO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* ENJFDCMKJPH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIPNPJDJAO_ENJFDCMKJPH_OFFSET))(this);
	}

	::System::Int32 HMMIDIABOAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIPNPJDJAO_HMMIDIABOAG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PFIPNPJDJAO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
