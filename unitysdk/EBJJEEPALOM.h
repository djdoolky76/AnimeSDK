#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define EBJJEEPALOM_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x12F05910)
#define EBJJEEPALOM_FKAOBOHKMKJ_OFFSET UNITYSDK_OFFSET(0x12F05780)
#define EBJJEEPALOM_IBKNOPMDNJH_OFFSET UNITYSDK_OFFSET(0x12F05950)
#define EBJJEEPALOM_JJMKLGMAFBF_OFFSET UNITYSDK_OFFSET(0x12F05830)
#define EBJJEEPALOM_JMGEPGGCKIO_OFFSET UNITYSDK_OFFSET(0x12F05960)
#define EBJJEEPALOM_LBDGLBGFHNA_OFFSET UNITYSDK_OFFSET(0x12F057F0)
#define EBJJEEPALOM_MODOBKCLNNE_OFFSET UNITYSDK_OFFSET(0x12F05840)
#define EBJJEEPALOM_OKBDOJFAABL_OFFSET UNITYSDK_OFFSET(0x12F056C0)
#define EBJJEEPALOM_PNFEIONMBNB_OFFSET UNITYSDK_OFFSET(0x12F056D0)
#define EBJJEEPALOM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x12F05850)
#define EBJJEEPALOM__CTOR_OFFSET UNITYSDK_OFFSET(0x12F05900)

inline static constexpr unsigned int EBJJEEPALOM_TypeDefinitionIndex = 71706;

class EBJJEEPALOM : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* _HGLOIGMAKDB_k__BackingField; // 0x10
	::System::String* _KPPMBGHBLDL_k__BackingField; // 0x18
	::System::Boolean GEAMBALLGJA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJJEEPALOM__CTOR_OFFSET))(this);
	}

	::System::Boolean OKBDOJFAABL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJJEEPALOM_OKBDOJFAABL_OFFSET))(this);
	}

	::System::Void PNFEIONMBNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJJEEPALOM_PNFEIONMBNB_OFFSET))(this);
	}

	::System::Boolean LBDGLBGFHNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJJEEPALOM_LBDGLBGFHNA_OFFSET))(this);
	}

	::System::Action_1<::System::Boolean>* JJMKLGMAFBF()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJJEEPALOM_JJMKLGMAFBF_OFFSET))(this);
	}

	::System::Void MODOBKCLNNE(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + EBJJEEPALOM_MODOBKCLNNE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJJEEPALOM_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJJEEPALOM_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::String* IBKNOPMDNJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJJEEPALOM_IBKNOPMDNJH_OFFSET))(this);
	}

	::System::Void FKAOBOHKMKJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBJJEEPALOM_FKAOBOHKMKJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JMGEPGGCKIO(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EBJJEEPALOM_JMGEPGGCKIO_OFFSET))(this, HNKPIJBBEMN);
	}
};
