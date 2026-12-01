#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_PositionType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UserLocalDataItem_CECCEFFGIMO; }
namespace MoleMole { class UserLocalDataItem_OverrideMobileButtonPosition; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define MOLEMOLE_USERLOCALDATAITEM_MOBILEBUTTONSCENELAYOUT_ABMIALDIPGI_OFFSET UNITYSDK_OFFSET(0x140A7700)
#define MOLEMOLE_USERLOCALDATAITEM_MOBILEBUTTONSCENELAYOUT_FOACECKAMKD_OFFSET UNITYSDK_OFFSET(0x140A77E0)
#define MOLEMOLE_USERLOCALDATAITEM_MOBILEBUTTONSCENELAYOUT__CTOR_OFFSET UNITYSDK_OFFSET(0x140A7670)

namespace MoleMole
{
	inline static constexpr unsigned int UserLocalDataItem_MobileButtonSceneLayout_TypeDefinitionIndex = 46281;

	class UserLocalDataItem_MobileButtonSceneLayout : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* Positions; // 0x10
		::MoleMole::ConfigUICommon_Input_PositionType ReversePosition; // 0x18
		::System::Byte _padding0[0x4];
		::MoleMole::UserLocalDataItem_CECCEFFGIMO* _positionsWrapper; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_MOBILEBUTTONSCENELAYOUT__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>* ABMIALDIPGI()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_MOBILEBUTTONSCENELAYOUT_ABMIALDIPGI_OFFSET))(this);
		}

		::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition* FOACECKAMKD(::System::Int32 GJAIDBBKNBF)
		{
			return ((::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_MOBILEBUTTONSCENELAYOUT_FOACECKAMKD_OFFSET))(this, GJAIDBBKNBF);
		}
	};
}
