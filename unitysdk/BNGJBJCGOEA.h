#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace Code::Logic::Data::ScriptObject::Level { class MoveCoordinate; }

#define BNGJBJCGOEA_NFOAFHJCKNB_OFFSET UNITYSDK_OFFSET(0x15A9ED60)
#define BNGJBJCGOEA__CTOR_OFFSET UNITYSDK_OFFSET(0x15A9EBB0)

inline static constexpr unsigned int BNGJBJCGOEA_TypeDefinitionIndex = 57269;

class BNGJBJCGOEA : public ::System::Object
{
public:
	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* MHLILJEPIAO; // 0x10
	::System::Single GLJBEMEKOPN; // 0x18

	::System::Void _ctor(::System::Int32 PIGKOEPMEHA, ::System::Int32 KDABKBJENOD, ::System::Single MLGKGJFLGPI, ::Il2CppArray<::Code::Logic::Data::ScriptObject::Level::MoveCoordinate*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single, ::Il2CppArray<::Code::Logic::Data::ScriptObject::Level::MoveCoordinate*>*))((::PBYTE)hIl2Cpp + BNGJBJCGOEA__CTOR_OFFSET))(this, PIGKOEPMEHA, KDABKBJENOD, MLGKGJFLGPI, EFLDMFCPIEJ);
	}

	::System::ValueTuple_2<::System::Single, ::System::Single> NFOAFHJCKNB(::System::Single DLJDCJGOHIA)
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BNGJBJCGOEA_NFOAFHJCKNB_OFFSET))(this, DLJDCJGOHIA);
	}
};
