#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMINDCACKNE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JMBIIBBJNIE_BCBOKHAEDML_OFFSET UNITYSDK_OFFSET(0x17825940)
#define JMBIIBBJNIE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17825C10)
#define JMBIIBBJNIE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17825920)
#define JMBIIBBJNIE_JANDDABPDMH_OFFSET UNITYSDK_OFFSET(0x17825FD0)
#define JMBIIBBJNIE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17825930)
#define JMBIIBBJNIE_LJMIMNHLLGP_OFFSET UNITYSDK_OFFSET(0x17825D00)
#define JMBIIBBJNIE__CTOR_OFFSET UNITYSDK_OFFSET(0x17825910)

inline static constexpr unsigned int JMBIIBBJNIE_TypeDefinitionIndex = 10151;

class JMBIIBBJNIE : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* OJDGIPCPAJC; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* ALIJGFODLJI; // 0x20
	::System::String* MHAFAFPBMNF; // 0x28
	::FMINDCACKNE PCKGGOHFLAO; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Byte FAENICJPIJI; // 0x42

	::System::Void _ctor(::FMINDCACKNE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FMINDCACKNE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JMBIIBBJNIE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JMBIIBBJNIE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBIIBBJNIE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BCBOKHAEDML()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBIIBBJNIE_BCBOKHAEDML_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBIIBBJNIE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LJMIMNHLLGP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBIIBBJNIE_LJMIMNHLLGP_OFFSET))(this);
	}

	::System::String* JANDDABPDMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBIIBBJNIE_JANDDABPDMH_OFFSET))(this);
	}
};
