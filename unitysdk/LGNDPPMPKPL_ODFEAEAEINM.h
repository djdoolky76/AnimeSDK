#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define LGNDPPMPKPL_ODFEAEAEINM_BLFAGGDJACK_OFFSET UNITYSDK_OFFSET(0x15F08110)
#define LGNDPPMPKPL_ODFEAEAEINM_KGHAKPINOFO_OFFSET UNITYSDK_OFFSET(0x15F08100)
#define LGNDPPMPKPL_ODFEAEAEINM__CTOR_OFFSET UNITYSDK_OFFSET(0x15F080F0)

inline static constexpr unsigned int LGNDPPMPKPL_ODFEAEAEINM_TypeDefinitionIndex = 47128;

class LGNDPPMPKPL_ODFEAEAEINM : public ::System::Object
{
public:
	::UnityEngine::Transform* PENADKMHHOH; // 0x10
	::System::Int32 EABDELJJBMK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_ODFEAEAEINM__CTOR_OFFSET))(this);
	}

	::System::Int32 KGHAKPINOFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_ODFEAEAEINM_KGHAKPINOFO_OFFSET))(this);
	}

	::UnityEngine::Transform* BLFAGGDJACK()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_ODFEAEAEINM_BLFAGGDJACK_OFFSET))(this);
	}
};
