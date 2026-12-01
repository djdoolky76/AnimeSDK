#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAFPKIFIDIO.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define GEPMPPMIJCK_BLBFOLBMKBA_OFFSET UNITYSDK_OFFSET(0x138B7B80)
#define GEPMPPMIJCK_DCPGALMOCLG_OFFSET UNITYSDK_OFFSET(0x138B7B70)
#define GEPMPPMIJCK_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x138B7A50)
#define GEPMPPMIJCK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x138B7A40)
#define GEPMPPMIJCK_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x138B7AA0)
#define GEPMPPMIJCK__CTOR_OFFSET UNITYSDK_OFFSET(0x138B7A60)

inline static constexpr unsigned int GEPMPPMIJCK_TypeDefinitionIndex = 94128;

class GEPMPPMIJCK : public ::HAFPKIFIDIO
{
public:
	::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP; // 0x30
	::System::String* _KANFADFGACO_k__BackingField; // 0x38

	::System::Void _ctor(::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::String*>*))((::PBYTE)hIl2Cpp + GEPMPPMIJCK__CTOR_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEPMPPMIJCK_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GEPMPPMIJCK_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEPMPPMIJCK_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void DCPGALMOCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEPMPPMIJCK_DCPGALMOCLG_OFFSET))(this);
	}

	::System::Void BLBFOLBMKBA(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GEPMPPMIJCK_BLBFOLBMKBA_OFFSET))(this, LFMOEMGMMNA);
	}
};
