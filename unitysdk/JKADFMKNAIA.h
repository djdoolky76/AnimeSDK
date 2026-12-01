#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEGICOIOCGO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JKADFMKNAIA_DFKACBBKBDC_OFFSET UNITYSDK_OFFSET(0x16C46B60)
#define JKADFMKNAIA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C46DB0)
#define JKADFMKNAIA_FAKGLPEJFMB_OFFSET UNITYSDK_OFFSET(0x16C46750)
#define JKADFMKNAIA_FNFEBOGEEDL_OFFSET UNITYSDK_OFFSET(0x16C46360)
#define JKADFMKNAIA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16C46C70)
#define JKADFMKNAIA_GEBEIPIGKFJ_OFFSET UNITYSDK_OFFSET(0x16C46470)
#define JKADFMKNAIA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C46740)
#define JKADFMKNAIA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C46EA0)
#define JKADFMKNAIA_MGJPDNGKJBH_OFFSET UNITYSDK_OFFSET(0x16C46A20)
#define JKADFMKNAIA__CTOR_OFFSET UNITYSDK_OFFSET(0x16C29EB0)

inline static constexpr unsigned int JKADFMKNAIA_TypeDefinitionIndex = 17146;

class JKADFMKNAIA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* OKACDJKJHIM; // 0x10
	::System::String* ABBFHJFIPCA; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* CLLENLMNKGF; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::FEGICOIOCGO PCKGGOHFLAO; // 0x30
	::System::String* PKEMBIMJMBN; // 0x40
	::System::Int32 MKBOALJNGDB; // 0x48
	::System::Int32 DJOADIGENLM; // 0x4C
	::System::Byte IBBLKMJBGBE; // 0x50
	::System::Byte FAENICJPIJI; // 0x51
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x52

	::System::Void _ctor(::FEGICOIOCGO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FEGICOIOCGO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JKADFMKNAIA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* FNFEBOGEEDL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKADFMKNAIA_FNFEBOGEEDL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* GEBEIPIGKFJ()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKADFMKNAIA_GEBEIPIGKFJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JKADFMKNAIA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FAKGLPEJFMB()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKADFMKNAIA_FAKGLPEJFMB_OFFSET))(this);
	}

	::System::Int32 MGJPDNGKJBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKADFMKNAIA_MGJPDNGKJBH_OFFSET))(this);
	}

	::System::String* DFKACBBKBDC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKADFMKNAIA_DFKACBBKBDC_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKADFMKNAIA_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKADFMKNAIA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKADFMKNAIA_LHFANFEPJHL_OFFSET))(this);
	}
};
