#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ACLBDGPOAIO_BCDLFIBCBIJ_OFFSET UNITYSDK_OFFSET(0x18D7C740)
#define ACLBDGPOAIO_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x18D7C4A0)
#define ACLBDGPOAIO_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x18D7C450)
#define ACLBDGPOAIO_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x18D7C620)
#define ACLBDGPOAIO_KIFOGJJDFGG_OFFSET UNITYSDK_OFFSET(0x18D7C3A0)
#define ACLBDGPOAIO__CTOR_OFFSET UNITYSDK_OFFSET(0x18D7C2E0)

inline static constexpr unsigned int ACLBDGPOAIO_TypeDefinitionIndex = 56594;

class ACLBDGPOAIO : public ::System::Object
{
public:
	// static const ::System::Int32 FPKAHLPGPBG = 0x20; // 0x0
	::System::Collections::Generic::List_1<::System::Action*>* PABBOIHPDMO; // 0x10
	::System::UInt32 DKIGNFFCEME; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLBDGPOAIO__CTOR_OFFSET))(this);
	}

	::System::Void KIFOGJJDFGG(::System::UInt32 LKKFGFDKHLA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ACLBDGPOAIO_KIFOGJJDFGG_OFFSET))(this, LKKFGFDKHLA);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLBDGPOAIO_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void CBKLCIHLEOA(::System::UInt32 LKKFGFDKHLA, ::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + ACLBDGPOAIO_CBKLCIHLEOA_OFFSET))(this, LKKFGFDKHLA, EEGJLNBJNBI);
	}

	::System::Void FOMLABKAFGI(::System::UInt32 LKKFGFDKHLA, ::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + ACLBDGPOAIO_FOMLABKAFGI_OFFSET))(this, LKKFGFDKHLA, EEGJLNBJNBI);
	}

	::System::Void BCDLFIBCBIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLBDGPOAIO_BCDLFIBCBIJ_OFFSET))(this);
	}
};
