#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/ELJLOACDBOG_AMBMPNCEKFL.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/GFFJFFCMDGN.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class HMFKLNIKKFM;
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define EOOLIGOIDJA_BPMJHHMDKIA_1_OFFSET UNITYSDK_OFFSET(0x154DD5B0)
#define EOOLIGOIDJA_BPMJHHMDKIA_OFFSET UNITYSDK_OFFSET(0x154DD500)
#define EOOLIGOIDJA_GPANCHPPIJJ_OFFSET UNITYSDK_OFFSET(0x154DD650)
#define EOOLIGOIDJA_HIGNHFPIDEJ_OFFSET UNITYSDK_OFFSET(0x154DD3D0)
#define EOOLIGOIDJA_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x154DCDA0)
#define EOOLIGOIDJA__CTOR_OFFSET UNITYSDK_OFFSET(0x154DD380)

inline static constexpr unsigned int EOOLIGOIDJA_TypeDefinitionIndex = 85874;

class EOOLIGOIDJA : public ::DPIOKDHLOJJ
{
public:
	::UnityEngine::GameObject* NJFADJCDCIP; // 0x50
	::UnityEngine::GameObject* JKHKAIDDHBC; // 0x58
	::UnityEngine::GameObject* EINHLLCDNCE; // 0x60
	::UnityEngine::GameObject* BBEJINGCLOL; // 0x68
	::FBHGBBPGIDE* BJHEMCAHKIE; // 0x70
	::EBCLJGKEICM* BELIOJFGNGM; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOLIGOIDJA__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + EOOLIGOIDJA_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void HIGNHFPIDEJ(::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + EOOLIGOIDJA_HIGNHFPIDEJ_OFFSET))(this, EEGJLNBJNBI);
	}

	::System::Void BPMJHHMDKIA(::Foundation::AssetPath CIDNGJLPICB)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + EOOLIGOIDJA_BPMJHHMDKIA_OFFSET))(this, CIDNGJLPICB);
	}

	::System::Void BPMJHHMDKIA_1(::System::String* CIDNGJLPICB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EOOLIGOIDJA_BPMJHHMDKIA_1_OFFSET))(this, CIDNGJLPICB);
	}

	::System::Void GPANCHPPIJJ(::ELJLOACDBOG_AMBMPNCEKFL BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::ELJLOACDBOG_AMBMPNCEKFL))((::PBYTE)hIl2Cpp + EOOLIGOIDJA_GPANCHPPIJJ_OFFSET))(this, BAOFJNDGGCL);
	}
};
