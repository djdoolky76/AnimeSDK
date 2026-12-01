#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Code::Logic::Data::ScriptObject::Level { class MoveCoordinate; }

#define CLFGMNIGELK_LCFAKFPIIHH_MJAJIJLAKEI_OFFSET UNITYSDK_OFFSET(0x1298C7D0)
#define CLFGMNIGELK_LCFAKFPIIHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1298C7C0)

inline static constexpr unsigned int CLFGMNIGELK_LCFAKFPIIHH_TypeDefinitionIndex = 92635;

class CLFGMNIGELK_LCFAKFPIIHH : public ::System::Object
{
public:
	::Il2CppArray<::Code::Logic::Data::ScriptObject::Level::MoveCoordinate*>* EFLDMFCPIEJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLFGMNIGELK_LCFAKFPIIHH__CTOR_OFFSET))(this);
	}

	::System::Int32 MJAJIJLAKEI(::System::Int32 GOGJODBCPHH, ::System::Int32 LFNGCGMMHGK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CLFGMNIGELK_LCFAKFPIIHH_MJAJIJLAKEI_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}
};
