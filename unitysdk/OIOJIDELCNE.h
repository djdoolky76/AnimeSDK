#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAFPKIFIDIO.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define OIOJIDELCNE_DCPGALMOCLG_OFFSET UNITYSDK_OFFSET(0x14A5B610)
#define OIOJIDELCNE_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x14A5B4B0)
#define OIOJIDELCNE_FJINDMFMGON_OFFSET UNITYSDK_OFFSET(0x14A5B620)
#define OIOJIDELCNE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14A5B4A0)
#define OIOJIDELCNE_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x14A5B510)
#define OIOJIDELCNE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A5B4C0)

inline static constexpr unsigned int OIOJIDELCNE_TypeDefinitionIndex = 77720;

class OIOJIDELCNE : public ::HAFPKIFIDIO
{
public:
	::System::String* GHGGNDGNKBP; // 0x30
	::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP; // 0x38
	::System::String* _KANFADFGACO_k__BackingField; // 0x40

	::System::Void _ctor(::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP, ::System::String* GHGGNDGNKBP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + OIOJIDELCNE__CTOR_OFFSET))(this, FBOBPCBMJCP, GHGGNDGNKBP);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIOJIDELCNE_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OIOJIDELCNE_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIOJIDELCNE_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void DCPGALMOCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIOJIDELCNE_DCPGALMOCLG_OFFSET))(this);
	}

	::System::Void FJINDMFMGON(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OIOJIDELCNE_FJINDMFMGON_OFFSET))(this, LFMOEMGMMNA);
	}
};
