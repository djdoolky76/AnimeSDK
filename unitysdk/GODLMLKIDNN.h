#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JLLBDOACMMF.h"
#include "unitysdk/MBEJEDDNLOH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GODLMLKIDNN_CHGJHKPPICL_OFFSET UNITYSDK_OFFSET(0x182285E0)
#define GODLMLKIDNN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x182288F0)
#define GODLMLKIDNN_FBHPMLMEJJD_OFFSET UNITYSDK_OFFSET(0x182284D0)
#define GODLMLKIDNN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18228AF0)
#define GODLMLKIDNN_IFNALMEFHLP_OFFSET UNITYSDK_OFFSET(0x18228390)
#define GODLMLKIDNN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x182288E0)
#define GODLMLKIDNN_OHBGJEKNHNH_OFFSET UNITYSDK_OFFSET(0x182289E0)
#define GODLMLKIDNN__CTOR_OFFSET UNITYSDK_OFFSET(0x18228380)

inline static constexpr unsigned int GODLMLKIDNN_TypeDefinitionIndex = 13107;

class GODLMLKIDNN : public ::System::Object
{
public:
	::JLLBDOACMMF PCKGGOHFLAO; // 0x10
	::System::String* COCAILPFPLM; // 0x20
	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* LMGELMNKHGE; // 0x28
	::System::String* DBDKEGKNNLP; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 HIHFCGBBPED; // 0x44

	::System::Void _ctor(::JLLBDOACMMF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JLLBDOACMMF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GODLMLKIDNN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 IFNALMEFHLP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GODLMLKIDNN_IFNALMEFHLP_OFFSET))(this);
	}

	::System::String* FBHPMLMEJJD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GODLMLKIDNN_FBHPMLMEJJD_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* CHGJHKPPICL()
	{
		return ((::System::Collections::Generic::List_1<::MBEJEDDNLOH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GODLMLKIDNN_CHGJHKPPICL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GODLMLKIDNN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GODLMLKIDNN_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* OHBGJEKNHNH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GODLMLKIDNN_OHBGJEKNHNH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GODLMLKIDNN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
