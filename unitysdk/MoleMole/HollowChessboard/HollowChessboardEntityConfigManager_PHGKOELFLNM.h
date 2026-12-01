#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBJNDKKKKHJ;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCHESSBOARDENTITYCONFIGMANAGER_PHGKOELFLNM_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x18CDED50)
#define MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCHESSBOARDENTITYCONFIGMANAGER_PHGKOELFLNM__CTOR_OFFSET UNITYSDK_OFFSET(0x18CDED40)

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int HollowChessboardEntityConfigManager_PHGKOELFLNM_TypeDefinitionIndex = 96469;

	class HollowChessboardEntityConfigManager_PHGKOELFLNM : public ::System::Object
	{
	public:
		::System::Action* CJOMFDLAFLI; // 0x10
		::System::Action_1<::IBJNDKKKKHJ*>* KDIGOLHHNFB; // 0x18
		::System::Int32 IOOINAFEACL; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCHESSBOARDENTITYCONFIGMANAGER_PHGKOELFLNM__CTOR_OFFSET))(this);
		}

		::System::Void FCOIGNAJIFL(::IBJNDKKKKHJ* BHAAOECPGCL)
		{
			return ((::System::Void(*)(::PVOID, ::IBJNDKKKKHJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCHESSBOARDENTITYCONFIGMANAGER_PHGKOELFLNM_FCOIGNAJIFL_OFFSET))(this, BHAAOECPGCL);
		}
	};
}
