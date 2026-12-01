#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class HKMMEMEIEHF;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define GEIHIBPHKEF_HFCDBGBPPNE_BOKMAJLJPJH_OFFSET UNITYSDK_OFFSET(0x1989BDD0)
#define GEIHIBPHKEF_HFCDBGBPPNE_GIIMILBCJJK_OFFSET UNITYSDK_OFFSET(0x1989BE40)
#define GEIHIBPHKEF_HFCDBGBPPNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1989BDC0)

inline static constexpr unsigned int GEIHIBPHKEF_HFCDBGBPPNE_TypeDefinitionIndex = 62505;

class GEIHIBPHKEF_HFCDBGBPPNE : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action_1<::HKMMEMEIEHF*>* ODLOLNKMBLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_HFCDBGBPPNE__CTOR_OFFSET))(this);
	}

	::System::Void BOKMAJLJPJH(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_HFCDBGBPPNE_BOKMAJLJPJH_OFFSET))(this, MKNHOOEHMHI);
	}

	::System::Void GIIMILBCJJK(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_HFCDBGBPPNE_GIIMILBCJJK_OFFSET))(this, OOFOCBNMLHG);
	}
};
