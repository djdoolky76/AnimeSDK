#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADIAOOGFDLH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LKPNADLIHIL_CJCJPHKPOLL_OFFSET UNITYSDK_OFFSET(0x1D8F2720)
#define LKPNADLIHIL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D8F1E70)
#define LKPNADLIHIL_FGKIPEFJBBP_OFFSET UNITYSDK_OFFSET(0x1D8F1F60)
#define LKPNADLIHIL_FHOACPOODNH_OFFSET UNITYSDK_OFFSET(0x1D8F2320)
#define LKPNADLIHIL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D8F2710)
#define LKPNADLIHIL_HFEGPLEIKAO_OFFSET UNITYSDK_OFFSET(0x1D8F1D30)
#define LKPNADLIHIL_IBNNCNIBIGB_OFFSET UNITYSDK_OFFSET(0x1D8F2600)
#define LKPNADLIHIL_JJGEJGKHJCN_OFFSET UNITYSDK_OFFSET(0x1D8F21E0)
#define LKPNADLIHIL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D8F25F0)
#define LKPNADLIHIL_PMNIDBKIJAD_OFFSET UNITYSDK_OFFSET(0x1D8F20A0)
#define LKPNADLIHIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F1D20)

inline static constexpr unsigned int LKPNADLIHIL_TypeDefinitionIndex = 16960;

class LKPNADLIHIL : public ::System::Object
{
public:
	::System::String* BDLBBPMCCAG; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* NDIAHFKKBML; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::ADIAOOGFDLH PCKGGOHFLAO; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* EHCOFCLOLMC; // 0x38
	::System::Int32 ENAGEPKOAHG; // 0x40
	::System::Int32 MNDACJHHMKM; // 0x44
	::System::Int32 NGGOIBJIELO; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x4C
	::System::Byte FAENICJPIJI; // 0x4D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4E
	::System::Byte _padding0[0x1];
	::System::Int32 LIMLDFFKOAO; // 0x50

	::System::Void _ctor(::ADIAOOGFDLH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ADIAOOGFDLH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LKPNADLIHIL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 HFEGPLEIKAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPNADLIHIL_HFEGPLEIKAO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPNADLIHIL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FGKIPEFJBBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPNADLIHIL_FGKIPEFJBBP_OFFSET))(this);
	}

	::System::Int32 PMNIDBKIJAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPNADLIHIL_PMNIDBKIJAD_OFFSET))(this);
	}

	::System::Int32 JJGEJGKHJCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPNADLIHIL_JJGEJGKHJCN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FHOACPOODNH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPNADLIHIL_FHOACPOODNH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPNADLIHIL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* IBNNCNIBIGB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPNADLIHIL_IBNNCNIBIGB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LKPNADLIHIL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CJCJPHKPOLL()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPNADLIHIL_CJCJPHKPOLL_OFFSET))(this);
	}
};
