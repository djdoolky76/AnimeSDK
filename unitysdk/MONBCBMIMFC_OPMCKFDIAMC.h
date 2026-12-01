#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class OAPMDKDJGCH;
namespace System { template <typename T> class Action_1; }
template <typename T> class GNLPHIKEIML_1;

#define MONBCBMIMFC_OPMCKFDIAMC_MDFADHIMANJ_OFFSET UNITYSDK_OFFSET(0x132FB050)
#define MONBCBMIMFC_OPMCKFDIAMC__CTOR_OFFSET UNITYSDK_OFFSET(0x132F8E30)

inline static constexpr unsigned int MONBCBMIMFC_OPMCKFDIAMC_TypeDefinitionIndex = 60402;

class MONBCBMIMFC_OPMCKFDIAMC : public ::System::Object
{
public:
	::System::Action_1<::GNLPHIKEIML_1<::OAPMDKDJGCH*>*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_OPMCKFDIAMC__CTOR_OFFSET))(this);
	}

	::System::Void MDFADHIMANJ(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_OPMCKFDIAMC_MDFADHIMANJ_OFFSET))(this, KGJJFADDCOI);
	}
};
