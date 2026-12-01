#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJCGALDDMKA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PNAKNCIDGHM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BBA8120)
#define PNAKNCIDGHM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BBA8320)
#define PNAKNCIDGHM_HGHGPCECEMO_OFFSET UNITYSDK_OFFSET(0x1BBA85C0)
#define PNAKNCIDGHM_IDMLIJAGDCG_OFFSET UNITYSDK_OFFSET(0x1BBA8330)
#define PNAKNCIDGHM_IPJMBICKEKA_OFFSET UNITYSDK_OFFSET(0x1BBA8480)
#define PNAKNCIDGHM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BBA8470)
#define PNAKNCIDGHM_OGJDOMPPBEI_OFFSET UNITYSDK_OFFSET(0x1BBA8210)
#define PNAKNCIDGHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BBA8110)

inline static constexpr unsigned int PNAKNCIDGHM_TypeDefinitionIndex = 14670;

class PNAKNCIDGHM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* GJNICNOPJGM; // 0x10
	::System::String* FHKJDAGAPGF; // 0x18
	::NJCGALDDMKA PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* HAGHFGEEDHH; // 0x38
	::System::Int32 HMBIAPFFPAK; // 0x40
	::System::Byte FAENICJPIJI; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x45
	::System::Byte IBBLKMJBGBE; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 HJFDCHAMPBN; // 0x48
	::System::Int32 BPFOMJBAGDF; // 0x4C
	::System::Int32 CJGIFEAHCLM; // 0x50
	::System::Int32 INGGJAKBIKI; // 0x54

	::System::Void _ctor(::NJCGALDDMKA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NJCGALDDMKA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PNAKNCIDGHM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAKNCIDGHM_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* OGJDOMPPBEI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAKNCIDGHM_OGJDOMPPBEI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PNAKNCIDGHM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 IDMLIJAGDCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAKNCIDGHM_IDMLIJAGDCG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAKNCIDGHM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 IPJMBICKEKA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAKNCIDGHM_IPJMBICKEKA_OFFSET))(this);
	}

	::System::Int32 HGHGPCECEMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAKNCIDGHM_HGHGPCECEMO_OFFSET))(this);
	}
};
