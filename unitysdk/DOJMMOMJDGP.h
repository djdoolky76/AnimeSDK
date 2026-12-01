#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBBPNNKJMGK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DOJMMOMJDGP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x168A9450)
#define DOJMMOMJDGP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x168A9540)
#define DOJMMOMJDGP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x168A9440)
#define DOJMMOMJDGP_MLOPDHAHHIF_OFFSET UNITYSDK_OFFSET(0x168A91E0)
#define DOJMMOMJDGP_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x168A90A0)
#define DOJMMOMJDGP__CTOR_OFFSET UNITYSDK_OFFSET(0x168A9090)

inline static constexpr unsigned int DOJMMOMJDGP_TypeDefinitionIndex = 10278;

class DOJMMOMJDGP : public ::System::Object
{
public:
	::DBBPNNKJMGK PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* LEHFJBCLIAD; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 KHEKFMFIJGO; // 0x34

	::System::Void _ctor(::DBBPNNKJMGK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DBBPNNKJMGK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DOJMMOMJDGP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJMMOMJDGP_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* MLOPDHAHHIF()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJMMOMJDGP_MLOPDHAHHIF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJMMOMJDGP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJMMOMJDGP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DOJMMOMJDGP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
