#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIPKEPKLGAC.h"
#include "unitysdk/OGMPPIDOCJC.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NOEEPHBPPEP_ANDOCGMNNNI_OFFSET UNITYSDK_OFFSET(0x1D909260)
#define NOEEPHBPPEP_HNEPNLPFBLK_OFFSET UNITYSDK_OFFSET(0x1D9092C0)
#define NOEEPHBPPEP_POLAIHPEKIG_OFFSET UNITYSDK_OFFSET(0x1D909320)
#define NOEEPHBPPEP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9090A0)

inline static constexpr unsigned int NOEEPHBPPEP_TypeDefinitionIndex = 14605;

class NOEEPHBPPEP : public ::NIPKEPKLGAC
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* MDIHKNPOMOH; // 0xD0
	::System::Collections::Generic::List_1<::System::String*>* NKDPIACKNEP; // 0xD8
	::System::Collections::Generic::List_1<::System::String*>* EIDOCJKDAMN; // 0xE0

	::System::Void _ctor(::OGMPPIDOCJC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OGMPPIDOCJC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NOEEPHBPPEP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 ANDOCGMNNNI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOEEPHBPPEP_ANDOCGMNNNI_OFFSET))(this);
	}

	::System::Int32 HNEPNLPFBLK(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NOEEPHBPPEP_HNEPNLPFBLK_OFFSET))(this, AFIGEKDGGDN);
	}

	static ::System::Void POLAIHPEKIG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NOEEPHBPPEP_POLAIHPEKIG_OFFSET))();
	}
};
