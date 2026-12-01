#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class SceneObjectStateWidget; }

#define HGPJNGBGKPL_EEHIKGFCLHN_IEDFGPEOLKK_OFFSET UNITYSDK_OFFSET(0x19CD2760)
#define HGPJNGBGKPL_EEHIKGFCLHN__CTOR_OFFSET UNITYSDK_OFFSET(0x19CD2750)

inline static constexpr unsigned int HGPJNGBGKPL_EEHIKGFCLHN_TypeDefinitionIndex = 40822;

class HGPJNGBGKPL_EEHIKGFCLHN : public ::System::Object
{
public:
	::MoleMole::SceneObjectStateWidget* CCPFNEJPEPE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPJNGBGKPL_EEHIKGFCLHN__CTOR_OFFSET))(this);
	}

	::System::Boolean IEDFGPEOLKK(::MoleMole::SceneObjectStateWidget* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::SceneObjectStateWidget*))((::PBYTE)hIl2Cpp + HGPJNGBGKPL_EEHIKGFCLHN_IEDFGPEOLKK_OFFSET))(this, FLECECGLAEC);
	}
};
