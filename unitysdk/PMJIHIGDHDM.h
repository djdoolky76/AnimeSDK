#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAFPKIFIDIO.h"

namespace MiHoYo::SDK { class JSONObject; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define PMJIHIGDHDM_DCPGALMOCLG_OFFSET UNITYSDK_OFFSET(0x1CF31D20)
#define PMJIHIGDHDM_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x1CF31660)
#define PMJIHIGDHDM_IHMJEKJAGDA_OFFSET UNITYSDK_OFFSET(0x1CF31D30)
#define PMJIHIGDHDM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1CF31650)
#define PMJIHIGDHDM_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x1CF316E0)
#define PMJIHIGDHDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF31670)

inline static constexpr unsigned int PMJIHIGDHDM_TypeDefinitionIndex = 76473;

class PMJIHIGDHDM : public ::HAFPKIFIDIO
{
public:
	::System::String* NGMILGINFFK; // 0x30
	::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP; // 0x38
	::MiHoYo::SDK::JSONObject* PNMHJBIBLHF; // 0x40
	::System::String* _KANFADFGACO_k__BackingField; // 0x48
	::System::Int32 FLMABJGIEBN; // 0x50
	::System::Int32 LBIEMKPHGBG; // 0x54

	::System::Void _ctor(::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP, ::MiHoYo::SDK::JSONObject* PNMHJBIBLHF, ::System::Int32 LBIEMKPHGBG, ::System::Int32 FLMABJGIEBN, ::System::String* NGMILGINFFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::String*>*, ::MiHoYo::SDK::JSONObject*, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + PMJIHIGDHDM__CTOR_OFFSET))(this, FBOBPCBMJCP, PNMHJBIBLHF, LBIEMKPHGBG, FLMABJGIEBN, NGMILGINFFK);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJIHIGDHDM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PMJIHIGDHDM_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJIHIGDHDM_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void DCPGALMOCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJIHIGDHDM_DCPGALMOCLG_OFFSET))(this);
	}

	::System::Void IHMJEKJAGDA(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PMJIHIGDHDM_IHMJEKJAGDA_OFFSET))(this, LFMOEMGMMNA);
	}
};
