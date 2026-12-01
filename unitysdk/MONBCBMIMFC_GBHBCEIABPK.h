#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class HNFJJFLHIHL;
class LHBJBALOCAD;
namespace System { template <typename T> class Action_1; }
template <typename T> class GNLPHIKEIML_1;

#define MONBCBMIMFC_GBHBCEIABPK_COPKCHOODOO_OFFSET UNITYSDK_OFFSET(0x159D7E70)
#define MONBCBMIMFC_GBHBCEIABPK_GPEAMEGKOEB_OFFSET UNITYSDK_OFFSET(0x159D7ED0)
#define MONBCBMIMFC_GBHBCEIABPK__CTOR_OFFSET UNITYSDK_OFFSET(0x159D7E60)

inline static constexpr unsigned int MONBCBMIMFC_GBHBCEIABPK_TypeDefinitionIndex = 60430;

class MONBCBMIMFC_GBHBCEIABPK : public ::System::Object
{
public:
	::System::Action_1<::GNLPHIKEIML_1<::HNFJJFLHIHL*>*>* LACNGPIHBON; // 0x10
	::System::Action_1<::LHBJBALOCAD*>* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_GBHBCEIABPK__CTOR_OFFSET))(this);
	}

	::System::Void COPKCHOODOO(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_GBHBCEIABPK_COPKCHOODOO_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void GPEAMEGKOEB(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_GBHBCEIABPK_GPEAMEGKOEB_OFFSET))(this, KGJJFADDCOI);
	}
};
