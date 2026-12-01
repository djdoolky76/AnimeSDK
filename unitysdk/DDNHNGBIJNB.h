#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPPKLLDFMAM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DDNHNGBIJNB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x149E10E0)
#define DDNHNGBIJNB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x149E15E0)
#define DDNHNGBIJNB_HJINCJGDIAN_OFFSET UNITYSDK_OFFSET(0x149E1310)
#define DDNHNGBIJNB_HPNDAPFMGBC_OFFSET UNITYSDK_OFFSET(0x149E11D0)
#define DDNHNGBIJNB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x149E0E00)
#define DDNHNGBIJNB_LNNBKLDOHJL_OFFSET UNITYSDK_OFFSET(0x149E0E10)
#define DDNHNGBIJNB__CTOR_OFFSET UNITYSDK_OFFSET(0x149E0DF0)

inline static constexpr unsigned int DDNHNGBIJNB_TypeDefinitionIndex = 12877;

class DDNHNGBIJNB : public ::System::Object
{
public:
	::HPPKLLDFMAM PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* GFMEFNDKCDA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* ANHNPHPCLAH; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 HLBDMPOPJKG; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E

	::System::Void _ctor(::HPPKLLDFMAM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HPPKLLDFMAM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DDNHNGBIJNB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNHNGBIJNB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LNNBKLDOHJL()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNHNGBIJNB_LNNBKLDOHJL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNHNGBIJNB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 HPNDAPFMGBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNHNGBIJNB_HPNDAPFMGBC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HJINCJGDIAN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNHNGBIJNB_HJINCJGDIAN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DDNHNGBIJNB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
