#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class NCDFIEBBFPA;
class PKBJHJAPLKB;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LBBOHBNLMOG_BMPCKHONPBE_OFFSET UNITYSDK_OFFSET(0x135DBCE0)
#define LBBOHBNLMOG_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x135DBC50)
#define LBBOHBNLMOG_KJHFLNACPEP_OFFSET UNITYSDK_OFFSET(0x135DC390)
#define LBBOHBNLMOG_NAEPEELHBLC_OFFSET UNITYSDK_OFFSET(0x135DC1C0)
#define LBBOHBNLMOG_NPJMHLINGIF_OFFSET UNITYSDK_OFFSET(0x135DC030)
#define LBBOHBNLMOG_ONSTART_OFFSET UNITYSDK_OFFSET(0x135DBC90)
#define LBBOHBNLMOG__CTOR_OFFSET UNITYSDK_OFFSET(0x135DBCD0)

inline static constexpr unsigned int LBBOHBNLMOG_TypeDefinitionIndex = 90402;

class LBBOHBNLMOG : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBOHBNLMOG__CTOR_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBOHBNLMOG_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBOHBNLMOG_ONSTART_OFFSET))(this);
	}

	::System::Void BMPCKHONPBE(::System::Int32 DNILIPIOJPK, ::System::Int32 AIHJBCGHAHB, ::System::Boolean LJDEJNHEKPP, ::System::Int32 JMPCBKBOCDK, ::System::Boolean GCMIMMKFLFL, ::System::Int32 ACBCCNJDMPH, ::System::Int32 OAKGAMJICJB, ::System::Int32 DOALPNLCOCI, ::System::Collections::Generic::List_1<::System::Int32>* IMMCIPLKHMJ, ::System::Action* GDNNCNNHOIB, ::System::Action* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + LBBOHBNLMOG_BMPCKHONPBE_OFFSET))(this, DNILIPIOJPK, AIHJBCGHAHB, LJDEJNHEKPP, JMPCBKBOCDK, GCMIMMKFLFL, ACBCCNJDMPH, OAKGAMJICJB, DOALPNLCOCI, IMMCIPLKHMJ, GDNNCNNHOIB, DLJMODDIHLD);
	}

	::System::Void NPJMHLINGIF(::System::Action_1<::PKBJHJAPLKB*>* GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::PKBJHJAPLKB*>*))((::PBYTE)hIl2Cpp + LBBOHBNLMOG_NPJMHLINGIF_OFFSET))(this, GDNNCNNHOIB);
	}

	::System::Void NAEPEELHBLC(::System::Int32 MIMLNHHLNFL, ::System::Action* GDNNCNNHOIB, ::System::Action* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + LBBOHBNLMOG_NAEPEELHBLC_OFFSET))(this, MIMLNHHLNFL, GDNNCNNHOIB, DLJMODDIHLD);
	}

	::System::Void KJHFLNACPEP(::NCDFIEBBFPA* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::NCDFIEBBFPA*))((::PBYTE)hIl2Cpp + LBBOHBNLMOG_KJHFLNACPEP_OFFSET))(this, CCPFNEJPEPE);
	}
};
