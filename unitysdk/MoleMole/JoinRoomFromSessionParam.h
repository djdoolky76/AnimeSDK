#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_JOINROOMFROMSESSIONPARAM_CIKBBIICOLN_OFFSET UNITYSDK_OFFSET(0x1AD42AB0)
#define MOLEMOLE_JOINROOMFROMSESSIONPARAM_EANAOEFODOE_OFFSET UNITYSDK_OFFSET(0x1AD42C30)
#define MOLEMOLE_JOINROOMFROMSESSIONPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD42AA0)

namespace MoleMole
{
	inline static constexpr unsigned int JoinRoomFromSessionParam_TypeDefinitionIndex = 74985;

	class JoinRoomFromSessionParam : public ::System::Object
	{
	public:
		::System::UInt64 roomId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_JOINROOMFROMSESSIONPARAM__CTOR_OFFSET))(this);
		}

		static ::MoleMole::JoinRoomFromSessionParam* CIKBBIICOLN(::System::String* KGCEBLMAJAJ)
		{
			return ((::MoleMole::JoinRoomFromSessionParam*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_JOINROOMFROMSESSIONPARAM_CIKBBIICOLN_OFFSET))(KGCEBLMAJAJ);
		}

		static ::System::String* EANAOEFODOE(::MoleMole::JoinRoomFromSessionParam* CCPFNEJPEPE)
		{
			return ((::System::String*(*)(::MoleMole::JoinRoomFromSessionParam*))((::PBYTE)hIl2Cpp + MOLEMOLE_JOINROOMFROMSESSIONPARAM_EANAOEFODOE_OFFSET))(CCPFNEJPEPE);
		}
	};
}
