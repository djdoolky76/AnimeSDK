#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PPIELFNCOMP;
namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }

#define PPIELFNCOMP_PHOHFOHJLDI_KFLIDJPGLAG_OFFSET UNITYSDK_OFFSET(0x14CD1CF0)
#define PPIELFNCOMP_PHOHFOHJLDI__CTOR_OFFSET UNITYSDK_OFFSET(0x14CD1CE0)

inline static constexpr unsigned int PPIELFNCOMP_PHOHFOHJLDI_TypeDefinitionIndex = 45878;

class PPIELFNCOMP_PHOHFOHJLDI : public ::System::Object
{
public:
	::PPIELFNCOMP* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIELFNCOMP_PHOHFOHJLDI__CTOR_OFFSET))(this);
	}

	::System::Void KFLIDJPGLAG(::System::EventArgs* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PPIELFNCOMP_PHOHFOHJLDI_KFLIDJPGLAG_OFFSET))(this, CKIBKCOOHPF);
	}
};
