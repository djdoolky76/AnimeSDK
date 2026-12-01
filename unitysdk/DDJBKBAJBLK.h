#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::ViewObject { class GenericGroupMemberOverrideContext; }

#define DDJBKBAJBLK_MIHEFBAMHEF_OFFSET UNITYSDK_OFFSET(0x192F3560)
#define DDJBKBAJBLK__CTOR_OFFSET UNITYSDK_OFFSET(0x192F3600)

inline static constexpr unsigned int DDJBKBAJBLK_TypeDefinitionIndex = 39186;

class DDJBKBAJBLK : public ::System::Object
{
public:
	::System::Int32 LHNIFOEFLBN; // 0x10
	::System::Int32 DMMGFLBOFKF; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJBKBAJBLK__CTOR_OFFSET))(this);
	}

	::System::Void MIHEFBAMHEF(::Foundation::ViewObject::GenericGroupMemberOverrideContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GenericGroupMemberOverrideContext*))((::PBYTE)hIl2Cpp + DDJBKBAJBLK_MIHEFBAMHEF_OFFSET))(this, JFOCNGJBBPF);
	}
};
