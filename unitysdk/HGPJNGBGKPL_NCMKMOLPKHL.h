#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class SceneObjectStateWidget; }

#define HGPJNGBGKPL_NCMKMOLPKHL_OMEMGCONONK_OFFSET UNITYSDK_OFFSET(0x1A3F71D0)
#define HGPJNGBGKPL_NCMKMOLPKHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3F71C0)

inline static constexpr unsigned int HGPJNGBGKPL_NCMKMOLPKHL_TypeDefinitionIndex = 40825;

class HGPJNGBGKPL_NCMKMOLPKHL : public ::System::Object
{
public:
	::MoleMole::SceneObjectStateWidget* CCPFNEJPEPE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPJNGBGKPL_NCMKMOLPKHL__CTOR_OFFSET))(this);
	}

	::System::Boolean OMEMGCONONK(::MoleMole::SceneObjectStateWidget* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::SceneObjectStateWidget*))((::PBYTE)hIl2Cpp + HGPJNGBGKPL_NCMKMOLPKHL_OMEMGCONONK_OFFSET))(this, FLECECGLAEC);
	}
};
