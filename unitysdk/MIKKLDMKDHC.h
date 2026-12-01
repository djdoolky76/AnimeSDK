#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MIKKLDMKDHC_BBPLGDAMLNI_OFFSET UNITYSDK_OFFSET(0x13DE1BD0)
#define MIKKLDMKDHC_CJCHBAILLDP_OFFSET UNITYSDK_OFFSET(0x13DE1990)
#define MIKKLDMKDHC_GBOOKMCIPDI_OFFSET UNITYSDK_OFFSET(0x13DE18E0)
#define MIKKLDMKDHC_JKDFGEEMEKM_OFFSET UNITYSDK_OFFSET(0x13DE1AB0)
#define MIKKLDMKDHC__CTOR_OFFSET UNITYSDK_OFFSET(0x13DE1820)

inline static constexpr unsigned int MIKKLDMKDHC_TypeDefinitionIndex = 77781;

class MIKKLDMKDHC : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* ABPCNMBELAJ; // 0x10
	::MoleMole::UIBaseController* OEMMNAHGCIL; // 0x18
	::System::Boolean CKMOFJONCMI; // 0x20
	::System::Boolean DKFFFJKHAAK; // 0x21

	::System::Void _ctor(::MoleMole::UIBaseController* OIGIELJFAAM, ::System::Action_1<::System::Int32>* EEGJLNBJNBI, ::System::Boolean HHMDLJHHMDB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::System::Action_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIKKLDMKDHC__CTOR_OFFSET))(this, OIGIELJFAAM, EEGJLNBJNBI, HHMDLJHHMDB);
	}

	::System::Void CJCHBAILLDP(::System::Int32 FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIKKLDMKDHC_CJCHBAILLDP_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Void JKDFGEEMEKM(::System::Int32 FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIKKLDMKDHC_JKDFGEEMEKM_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Void GBOOKMCIPDI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKKLDMKDHC_GBOOKMCIPDI_OFFSET))(this);
	}

	::System::Void BBPLGDAMLNI(::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIKKLDMKDHC_BBPLGDAMLNI_OFFSET))(this, EEGJLNBJNBI);
	}
};
