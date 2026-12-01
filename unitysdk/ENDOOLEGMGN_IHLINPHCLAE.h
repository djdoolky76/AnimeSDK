#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENDOOLEGMGN;
class MonoUITableScrollV2;
namespace System { class String; }

#define ENDOOLEGMGN_IHLINPHCLAE_HMNDDJNDAKL_OFFSET UNITYSDK_OFFSET(0x1BAD77F0)
#define ENDOOLEGMGN_IHLINPHCLAE_MDOHKIOLDIJ_OFFSET UNITYSDK_OFFSET(0x1BAD79C0)
#define ENDOOLEGMGN_IHLINPHCLAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAD77E0)

inline static constexpr unsigned int ENDOOLEGMGN_IHLINPHCLAE_TypeDefinitionIndex = 45497;

class ENDOOLEGMGN_IHLINPHCLAE : public ::System::Object
{
public:
	::ENDOOLEGMGN* FNBOEMNMCMG; // 0x10
	::MonoUITableScrollV2* MDLKMNGAIGK; // 0x18
	::System::Int32 BGBACBIFALE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDOOLEGMGN_IHLINPHCLAE__CTOR_OFFSET))(this);
	}

	::System::String* HMNDDJNDAKL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDOOLEGMGN_IHLINPHCLAE_HMNDDJNDAKL_OFFSET))(this);
	}

	::System::Void MDOHKIOLDIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDOOLEGMGN_IHLINPHCLAE_MDOHKIOLDIJ_OFFSET))(this);
	}
};
