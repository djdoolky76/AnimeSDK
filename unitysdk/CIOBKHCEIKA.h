#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAOKIEMIOFE.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CIOBKHCEIKA__CTOR_OFFSET UNITYSDK_OFFSET(0x167B9290)

inline static constexpr unsigned int CIOBKHCEIKA_TypeDefinitionIndex = 53166;

class CIOBKHCEIKA : public ::System::Object
{
public:
	::System::Action* LOPFPNLPGLP; // 0x10
	::EAOKIEMIOFE KOJDCNIKDNF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIOBKHCEIKA__CTOR_OFFSET))(this);
	}
};
