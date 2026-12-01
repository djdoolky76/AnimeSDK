#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAFPKIFIDIO.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define PMHLDEMNMMM_BLBFOLBMKBA_OFFSET UNITYSDK_OFFSET(0x180448F0)
#define PMHLDEMNMMM_DCPGALMOCLG_OFFSET UNITYSDK_OFFSET(0x18044A50)
#define PMHLDEMNMMM_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x180447D0)
#define PMHLDEMNMMM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x180447C0)
#define PMHLDEMNMMM_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x18044820)
#define PMHLDEMNMMM__CTOR_OFFSET UNITYSDK_OFFSET(0x180447E0)

inline static constexpr unsigned int PMHLDEMNMMM_TypeDefinitionIndex = 64125;

class PMHLDEMNMMM : public ::HAFPKIFIDIO
{
public:
	::System::String* _KANFADFGACO_k__BackingField; // 0x30
	::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP; // 0x38

	::System::Void _ctor(::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::String*>*))((::PBYTE)hIl2Cpp + PMHLDEMNMMM__CTOR_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMHLDEMNMMM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PMHLDEMNMMM_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMHLDEMNMMM_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void BLBFOLBMKBA(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PMHLDEMNMMM_BLBFOLBMKBA_OFFSET))(this, LFMOEMGMMNA);
	}

	::System::Void DCPGALMOCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMHLDEMNMMM_DCPGALMOCLG_OFFSET))(this);
	}
};
