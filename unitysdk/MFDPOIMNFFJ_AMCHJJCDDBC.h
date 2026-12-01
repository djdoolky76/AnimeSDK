#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define MFDPOIMNFFJ_AMCHJJCDDBC_DLNJJMMHPOM_OFFSET UNITYSDK_OFFSET(0x1D9ED0B0)
#define MFDPOIMNFFJ_AMCHJJCDDBC_IMAELPFECPM_OFFSET UNITYSDK_OFFSET(0x1D9ED0C0)
#define MFDPOIMNFFJ_AMCHJJCDDBC_NFIJMGOMJKL_OFFSET UNITYSDK_OFFSET(0x1D9ED0D0)
#define MFDPOIMNFFJ_AMCHJJCDDBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9ED0A0)

inline static constexpr unsigned int MFDPOIMNFFJ_AMCHJJCDDBC_TypeDefinitionIndex = 59220;

class MFDPOIMNFFJ_AMCHJJCDDBC : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* INNNPNHPBIO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_AMCHJJCDDBC__CTOR_OFFSET))(this);
	}

	::System::Void DLNJJMMHPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_AMCHJJCDDBC_DLNJJMMHPOM_OFFSET))(this);
	}

	::System::Void IMAELPFECPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_AMCHJJCDDBC_IMAELPFECPM_OFFSET))(this);
	}

	::System::Void NFIJMGOMJKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_AMCHJJCDDBC_NFIJMGOMJKL_OFFSET))(this);
	}
};
