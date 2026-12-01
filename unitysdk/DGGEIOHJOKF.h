#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAFPKIFIDIO.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define DGGEIOHJOKF_BLBFOLBMKBA_OFFSET UNITYSDK_OFFSET(0x19204430)
#define DGGEIOHJOKF_DCPGALMOCLG_OFFSET UNITYSDK_OFFSET(0x19204590)
#define DGGEIOHJOKF_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x19204310)
#define DGGEIOHJOKF_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x19204300)
#define DGGEIOHJOKF_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x19204360)
#define DGGEIOHJOKF__CTOR_OFFSET UNITYSDK_OFFSET(0x19204320)

inline static constexpr unsigned int DGGEIOHJOKF_TypeDefinitionIndex = 80656;

class DGGEIOHJOKF : public ::HAFPKIFIDIO
{
public:
	::System::String* _KANFADFGACO_k__BackingField; // 0x30
	::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP; // 0x38

	::System::Void _ctor(::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::String*>*))((::PBYTE)hIl2Cpp + DGGEIOHJOKF__CTOR_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGEIOHJOKF_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DGGEIOHJOKF_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGEIOHJOKF_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void BLBFOLBMKBA(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DGGEIOHJOKF_BLBFOLBMKBA_OFFSET))(this, LFMOEMGMMNA);
	}

	::System::Void DCPGALMOCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGEIOHJOKF_DCPGALMOCLG_OFFSET))(this);
	}
};
