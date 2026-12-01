#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

class BFEPOMAJCDO_KCLJAJGCCFF;
namespace System { class Action; }

#define BFEPOMAJCDO_NPGIKNDKGDB_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x13ABA5F0)
#define BFEPOMAJCDO_NPGIKNDKGDB_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x13ABA690)
#define BFEPOMAJCDO_NPGIKNDKGDB__CTOR_OFFSET UNITYSDK_OFFSET(0x13AB9D10)

inline static constexpr unsigned int BFEPOMAJCDO_NPGIKNDKGDB_TypeDefinitionIndex = 89995;

class BFEPOMAJCDO_NPGIKNDKGDB : public ::System::Object
{
public:
	::BFEPOMAJCDO_KCLJAJGCCFF* JOKIHLJDNPP; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::EFOGHJBMEJN BALFMAJNOPK; // 0x20
	::System::Int32 HPCCHEPHLNE; // 0x50
	::System::Single EEBELIHAKNN; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEPOMAJCDO_NPGIKNDKGDB__CTOR_OFFSET))(this);
	}

	::System::Void LECLCNDMCIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEPOMAJCDO_NPGIKNDKGDB_LECLCNDMCIE_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEPOMAJCDO_NPGIKNDKGDB_ODLFGIMHFDH_OFFSET))(this);
	}
};
