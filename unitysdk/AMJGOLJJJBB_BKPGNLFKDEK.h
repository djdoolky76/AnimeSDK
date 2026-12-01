#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class OGFKNGLPLJO;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define AMJGOLJJJBB_BKPGNLFKDEK_DJBCHIFMKIA_OFFSET UNITYSDK_OFFSET(0x1D12A220)
#define AMJGOLJJJBB_BKPGNLFKDEK_EANFCDHOLDA_OFFSET UNITYSDK_OFFSET(0x1D12A230)
#define AMJGOLJJJBB_BKPGNLFKDEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D12A210)

inline static constexpr unsigned int AMJGOLJJJBB_BKPGNLFKDEK_TypeDefinitionIndex = 79410;

class AMJGOLJJJBB_BKPGNLFKDEK : public ::System::Object
{
public:
	::System::Action_1<::OGFKNGLPLJO*>* HFDCCPOBOJC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_BKPGNLFKDEK__CTOR_OFFSET))(this);
	}

	::System::Void DJBCHIFMKIA(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_BKPGNLFKDEK_DJBCHIFMKIA_OFFSET))(this, MCEDDBJIHHF);
	}

	::System::Void EANFCDHOLDA(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_BKPGNLFKDEK_EANFCDHOLDA_OFFSET))(this, KGJJFADDCOI);
	}
};
