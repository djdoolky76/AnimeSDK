#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAFPKIFIDIO.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define JIFPCFHHBBA_BLBFOLBMKBA_OFFSET UNITYSDK_OFFSET(0x1C3C3C10)
#define JIFPCFHHBBA_DCPGALMOCLG_OFFSET UNITYSDK_OFFSET(0x1C3C3C00)
#define JIFPCFHHBBA_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x1C3C3A80)
#define JIFPCFHHBBA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1C3C3A70)
#define JIFPCFHHBBA_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x1C3C3AD0)
#define JIFPCFHHBBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3C3A90)

inline static constexpr unsigned int JIFPCFHHBBA_TypeDefinitionIndex = 84592;

class JIFPCFHHBBA : public ::HAFPKIFIDIO
{
public:
	::System::String* _KANFADFGACO_k__BackingField; // 0x30
	::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP; // 0x38

	::System::Void _ctor(::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::String*>*))((::PBYTE)hIl2Cpp + JIFPCFHHBBA__CTOR_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFPCFHHBBA_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JIFPCFHHBBA_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFPCFHHBBA_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void DCPGALMOCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFPCFHHBBA_DCPGALMOCLG_OFFSET))(this);
	}

	::System::Void BLBFOLBMKBA(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JIFPCFHHBBA_BLBFOLBMKBA_OFFSET))(this, LFMOEMGMMNA);
	}
};
