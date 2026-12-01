#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHECDIKNFHD.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class BMDBNIIMFNL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIPHOTOWALLCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x15800250)

namespace MoleMole
{
	inline static constexpr unsigned int UIPhotoWallContext_TypeDefinitionIndex = 93482;

	class UIPhotoWallContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* FriendSysInfos; // 0x28
		::BMDBNIIMFNL* CurrentSys; // 0x30
		::IHECDIKNFHD OpenMode; // 0x38
		::System::Int32 Index; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOWALLCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
