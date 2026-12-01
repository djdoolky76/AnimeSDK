#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBLENHIIEKO.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"

class JHBOCLILIOH;
class NIFJNBKJJEF;
namespace MoleMole { class ConfigAnimationCurveGroup; }
namespace System { class Object; }

#define GAHBEPNEHJH_CCJAIPLBCFH_OFFSET UNITYSDK_OFFSET(0x15D06200)
#define GAHBEPNEHJH_LBEMDJJAGNE_OFFSET UNITYSDK_OFFSET(0x15D05E80)
#define GAHBEPNEHJH__CTOR_OFFSET UNITYSDK_OFFSET(0x15D06440)

inline static constexpr unsigned int GAHBEPNEHJH_TypeDefinitionIndex = 90051;

class GAHBEPNEHJH : public ::NBLENHIIEKO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAHBEPNEHJH__CTOR_OFFSET))(this);
	}

	::NIFJNBKJJEF* LBEMDJJAGNE(::Il2CppArray<::System::Object*>* HMJHJIICPOM)
	{
		return ((::NIFJNBKJJEF*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + GAHBEPNEHJH_LBEMDJJAGNE_OFFSET))(this, HMJHJIICPOM);
	}

	static ::JHBOCLILIOH* CCJAIPLBCFH(::Foundation::Unreal::FTransform3D DOJHAIFNCMB, ::MoleMole::ConfigAnimationCurveGroup* ILMBBAJJKMH)
	{
		return ((::JHBOCLILIOH*(*)(::Foundation::Unreal::FTransform3D, ::MoleMole::ConfigAnimationCurveGroup*))((::PBYTE)hIl2Cpp + GAHBEPNEHJH_CCJAIPLBCFH_OFFSET))(DOJHAIFNCMB, ILMBBAJJKMH);
	}
};
