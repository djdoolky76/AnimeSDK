#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CMFKOOJHCOO_AAGBJEJKLPG_EBGCBOFLLIK_OFFSET UNITYSDK_OFFSET(0x13248E30)
#define CMFKOOJHCOO_AAGBJEJKLPG__CTOR_OFFSET UNITYSDK_OFFSET(0x13248E20)

inline static constexpr unsigned int CMFKOOJHCOO_AAGBJEJKLPG_TypeDefinitionIndex = 89313;

class CMFKOOJHCOO_AAGBJEJKLPG : public ::System::Object
{
public:
	::System::String* GGNKHBHJFMB; // 0x10
	::System::String* JKCPBPLHCBD; // 0x18
	::System::Action_1<::System::String*>* FBOBPCBMJCP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_AAGBJEJKLPG__CTOR_OFFSET))(this);
	}

	::System::Void EBGCBOFLLIK(::CAJPOMFEFDH* EHFMEBFEKIL)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_AAGBJEJKLPG_EBGCBOFLLIK_OFFSET))(this, EHFMEBFEKIL);
	}
};
