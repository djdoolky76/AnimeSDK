#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAFPKIFIDIO.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define KFGPNIPLBDB_DCPGALMOCLG_OFFSET UNITYSDK_OFFSET(0x14AD0330)
#define KFGPNIPLBDB_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x14AD0010)
#define KFGPNIPLBDB_FJINDMFMGON_OFFSET UNITYSDK_OFFSET(0x14AD0340)
#define KFGPNIPLBDB_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14AD0000)
#define KFGPNIPLBDB_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x14AD0070)
#define KFGPNIPLBDB__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD0020)

inline static constexpr unsigned int KFGPNIPLBDB_TypeDefinitionIndex = 70489;

class KFGPNIPLBDB : public ::HAFPKIFIDIO
{
public:
	::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP; // 0x30
	::System::String* NGMILGINFFK; // 0x38
	::System::String* _KANFADFGACO_k__BackingField; // 0x40

	::System::Void _ctor(::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP, ::System::String* NGMILGINFFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + KFGPNIPLBDB__CTOR_OFFSET))(this, FBOBPCBMJCP, NGMILGINFFK);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGPNIPLBDB_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KFGPNIPLBDB_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGPNIPLBDB_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void DCPGALMOCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGPNIPLBDB_DCPGALMOCLG_OFFSET))(this);
	}

	::System::Void FJINDMFMGON(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KFGPNIPLBDB_FJINDMFMGON_OFFSET))(this, LFMOEMGMMNA);
	}
};
