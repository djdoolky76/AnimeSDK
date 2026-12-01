#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENMFPGADBHF.h"
#include "unitysdk/System/Object.h"

class DFGABIPGJFE;
class KDMEFBLKOHK_MEKDEINJFLE;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KDMEFBLKOHK_LJBIOPAMOCI_BKNNBMGLBKL_OFFSET UNITYSDK_OFFSET(0x1FB5C9B0)
#define KDMEFBLKOHK_LJBIOPAMOCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB5C9A0)

inline static constexpr unsigned int KDMEFBLKOHK_LJBIOPAMOCI_TypeDefinitionIndex = 98645;

class KDMEFBLKOHK_LJBIOPAMOCI : public ::System::Object
{
public:
	::System::Action_1<::System::Collections::Generic::List_1<::ENMFPGADBHF>*>* KDIGOLHHNFB; // 0x10
	::KDMEFBLKOHK_MEKDEINJFLE* JOKIHLJDNPP; // 0x18
	::DFGABIPGJFE* MEAFEOAPDPC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMEFBLKOHK_LJBIOPAMOCI__CTOR_OFFSET))(this);
	}

	::System::Void BKNNBMGLBKL(::System::Collections::Generic::List_1<::ENMFPGADBHF>* CEJBHLDMAPK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ENMFPGADBHF>*))((::PBYTE)hIl2Cpp + KDMEFBLKOHK_LJBIOPAMOCI_BKNNBMGLBKL_OFFSET))(this, CEJBHLDMAPK);
	}
};
