#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDNIHMKMDEG.h"
#include "unitysdk/LFDJPGCNDLG.h"
#include "unitysdk/IHGHELNCJFN.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GPNPANBHDFC_CHFNNDFHEKG_OFFSET UNITYSDK_OFFSET(0x1ECB67A0)
#define GPNPANBHDFC_FDKHMKNPHIN_OFFSET UNITYSDK_OFFSET(0x1ECB65E0)
#define GPNPANBHDFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECB65B0)

inline static constexpr unsigned int GPNPANBHDFC_TypeDefinitionIndex = 97250;

class GPNPANBHDFC : public ::LFDJPGCNDLG
{
public:
	// static const ::System::Char FBCPENBAPFL = 0x2C; // 0x0
	::System::Collections::Generic::List_1<::System::Int32>* ABONFHIAMDN; // 0xE8

	::System::Void _ctor(::IHGHELNCJFN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IHGHELNCJFN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GPNPANBHDFC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 CHFNNDFHEKG(::GDNIHMKMDEG NOKCPBHPILN)
	{
		return ((::System::Int32(*)(::PVOID, ::GDNIHMKMDEG))((::PBYTE)hIl2Cpp + GPNPANBHDFC_CHFNNDFHEKG_OFFSET))(this, NOKCPBHPILN);
	}

	::System::Void FDKHMKNPHIN(::IHGHELNCJFN PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::IHGHELNCJFN))((::PBYTE)hIl2Cpp + GPNPANBHDFC_FDKHMKNPHIN_OFFSET))(this, PHHDCIKMJBO);
	}
};
