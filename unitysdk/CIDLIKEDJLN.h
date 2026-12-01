#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAFPKIFIDIO.h"

class LMKJFJHIDCI_HGMMCPCFMJP;
namespace System { class String; }

#define CIDLIKEDJLN_BLBFOLBMKBA_OFFSET UNITYSDK_OFFSET(0x15E85EC0)
#define CIDLIKEDJLN_DCPGALMOCLG_OFFSET UNITYSDK_OFFSET(0x15E85EB0)
#define CIDLIKEDJLN_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x15E85D30)
#define CIDLIKEDJLN_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x15E85D20)
#define CIDLIKEDJLN_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x15E85D80)
#define CIDLIKEDJLN__CTOR_OFFSET UNITYSDK_OFFSET(0x15E85D40)

inline static constexpr unsigned int CIDLIKEDJLN_TypeDefinitionIndex = 97043;

class CIDLIKEDJLN : public ::HAFPKIFIDIO
{
public:
	::System::String* _KANFADFGACO_k__BackingField; // 0x30
	::LMKJFJHIDCI_HGMMCPCFMJP* FBOBPCBMJCP; // 0x38

	::System::Void _ctor(::LMKJFJHIDCI_HGMMCPCFMJP* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::LMKJFJHIDCI_HGMMCPCFMJP*))((::PBYTE)hIl2Cpp + CIDLIKEDJLN__CTOR_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDLIKEDJLN_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CIDLIKEDJLN_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDLIKEDJLN_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void DCPGALMOCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDLIKEDJLN_DCPGALMOCLG_OFFSET))(this);
	}

	::System::Void BLBFOLBMKBA(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CIDLIKEDJLN_BLBFOLBMKBA_OFFSET))(this, LFMOEMGMMNA);
	}
};
