#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIBALLECNIF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IPCMKFLEFFE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1781D440)
#define IPCMKFLEFFE_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1781D2E0)
#define IPCMKFLEFFE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1781D420)
#define IPCMKFLEFFE_JONICKMCMEI_OFFSET UNITYSDK_OFFSET(0x1781CF00)
#define IPCMKFLEFFE_KIEBBDMAFLO_OFFSET UNITYSDK_OFFSET(0x1781D1D0)
#define IPCMKFLEFFE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1781D430)
#define IPCMKFLEFFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1781CEF0)

inline static constexpr unsigned int IPCMKFLEFFE_TypeDefinitionIndex = 16988;

class IPCMKFLEFFE : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::JIBALLECNIF PCKGGOHFLAO; // 0x18
	::System::String* MIMEOJCJACO; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* HLKFMGGMOLN; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C

	::System::Void _ctor(::JIBALLECNIF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JIBALLECNIF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IPCMKFLEFFE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JONICKMCMEI()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCMKFLEFFE_JONICKMCMEI_OFFSET))(this);
	}

	::System::String* KIEBBDMAFLO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCMKFLEFFE_KIEBBDMAFLO_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCMKFLEFFE_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IPCMKFLEFFE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCMKFLEFFE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCMKFLEFFE_DJOBENINBLG_OFFSET))(this);
	}
};
