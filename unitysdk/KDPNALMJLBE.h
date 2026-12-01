#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLABNAFPJLE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KDPNALMJLBE_BHDLAFJFCIO_OFFSET UNITYSDK_OFFSET(0x18C2AEF0)
#define KDPNALMJLBE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C2AB20)
#define KDPNALMJLBE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C2AB10)
#define KDPNALMJLBE_JMBEGEDEBDK_OFFSET UNITYSDK_OFFSET(0x18C2AC20)
#define KDPNALMJLBE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C2AC10)
#define KDPNALMJLBE__CTOR_OFFSET UNITYSDK_OFFSET(0x18C2AB00)

inline static constexpr unsigned int KDPNALMJLBE_TypeDefinitionIndex = 11717;

class KDPNALMJLBE : public ::System::Object
{
public:
	::PLABNAFPJLE PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* JMNDPDNIHCN; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* KFNNFOHKCNG; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A

	::System::Void _ctor(::PLABNAFPJLE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PLABNAFPJLE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KDPNALMJLBE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KDPNALMJLBE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPNALMJLBE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPNALMJLBE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JMBEGEDEBDK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPNALMJLBE_JMBEGEDEBDK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BHDLAFJFCIO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPNALMJLBE_BHDLAFJFCIO_OFFSET))(this);
	}
};
