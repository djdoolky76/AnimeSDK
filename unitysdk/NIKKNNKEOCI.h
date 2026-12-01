#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NIKKNNKEOCI_ABCAPJFDEIO_OFFSET UNITYSDK_OFFSET(0x14FFBD00)
#define NIKKNNKEOCI_ABEKJDNLDGE_OFFSET UNITYSDK_OFFSET(0x14FFBF50)
#define NIKKNNKEOCI_ALGCEPHGDHF_OFFSET UNITYSDK_OFFSET(0x14FFBFD0)
#define NIKKNNKEOCI_ANGLKMFLCDE_OFFSET UNITYSDK_OFFSET(0x14FFBE20)
#define NIKKNNKEOCI_BNLMMODDHHD_OFFSET UNITYSDK_OFFSET(0x14FFBF60)
#define NIKKNNKEOCI_CNFHIICDADH_OFFSET UNITYSDK_OFFSET(0x14FFBEA0)
#define NIKKNNKEOCI_JILHPPAAFAL_OFFSET UNITYSDK_OFFSET(0x14FFBD50)
#define NIKKNNKEOCI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14FFBE30)
#define NIKKNNKEOCI_NNHLGKBCGND_OFFSET UNITYSDK_OFFSET(0x14FFBB80)
#define NIKKNNKEOCI_OJIPLIOPGCH_OFFSET UNITYSDK_OFFSET(0x14FFBFC0)
#define NIKKNNKEOCI__CTOR_OFFSET UNITYSDK_OFFSET(0x14FFBDA0)

inline static constexpr unsigned int NIKKNNKEOCI_TypeDefinitionIndex = 49903;

class NIKKNNKEOCI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::UIWindowController*>* FBEBOKMHGBI; // 0x10
	::System::Boolean _BIGFMIIFKEN_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKKNNKEOCI__CTOR_OFFSET))(this);
	}

	::System::Void NNHLGKBCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKKNNKEOCI_NNHLGKBCGND_OFFSET))(this);
	}

	::System::Void ABCAPJFDEIO(::MoleMole::UIWindowController* IIKPPFAIHLE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + NIKKNNKEOCI_ABCAPJFDEIO_OFFSET))(this, IIKPPFAIHLE);
	}

	::System::Void JILHPPAAFAL(::MoleMole::UIWindowController* IIKPPFAIHLE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + NIKKNNKEOCI_JILHPPAAFAL_OFFSET))(this, IIKPPFAIHLE);
	}

	::System::Collections::Generic::List_1<::MoleMole::UIWindowController*>* ANGLKMFLCDE()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::UIWindowController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKKNNKEOCI_ANGLKMFLCDE_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKKNNKEOCI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void CNFHIICDADH(::MoleMole::UIWindowController* IIKPPFAIHLE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + NIKKNNKEOCI_CNFHIICDADH_OFFSET))(this, IIKPPFAIHLE);
	}

	::System::Void ABEKJDNLDGE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NIKKNNKEOCI_ABEKJDNLDGE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BNLMMODDHHD(::MoleMole::UIWindowController* IIKPPFAIHLE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + NIKKNNKEOCI_BNLMMODDHHD_OFFSET))(this, IIKPPFAIHLE);
	}

	::System::Boolean OJIPLIOPGCH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKKNNKEOCI_OJIPLIOPGCH_OFFSET))(this);
	}

	::System::Void ALGCEPHGDHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKKNNKEOCI_ALGCEPHGDHF_OFFSET))(this);
	}
};
