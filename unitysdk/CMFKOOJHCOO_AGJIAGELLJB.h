#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CMFKOOJHCOO_AGJIAGELLJB_DBNKBHHLHEF_OFFSET UNITYSDK_OFFSET(0x191CA0F0)
#define CMFKOOJHCOO_AGJIAGELLJB__CTOR_OFFSET UNITYSDK_OFFSET(0x191CA0E0)

inline static constexpr unsigned int CMFKOOJHCOO_AGJIAGELLJB_TypeDefinitionIndex = 89320;

class CMFKOOJHCOO_AGJIAGELLJB : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* FBOBPCBMJCP; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* BBDMGFGBNGB; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* HMMPPDHKHIK; // 0x20
	::System::String* KAFNJDEGOBG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_AGJIAGELLJB__CTOR_OFFSET))(this);
	}

	::System::Void DBNKBHHLHEF(::CAJPOMFEFDH* EHFMEBFEKIL)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_AGJIAGELLJB_DBNKBHHLHEF_OFFSET))(this, EHFMEBFEKIL);
	}
};
