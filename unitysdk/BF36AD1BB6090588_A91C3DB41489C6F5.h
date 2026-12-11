#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BF36AD1BB6090588.h"

class BBF2011B6F3F80AB;
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }

#define BF36AD1BB6090588_A91C3DB41489C6F5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x145AB150)
#define BF36AD1BB6090588_A91C3DB41489C6F5__CTOR_OFFSET UNITYSDK_OFFSET(0x145AAFE0)

inline static constexpr unsigned int BF36AD1BB6090588_A91C3DB41489C6F5_TypeDefinitionIndex = 55065;

class BF36AD1BB6090588_A91C3DB41489C6F5 : public ::BF36AD1BB6090588
{
public:
	::System::Type* B7A2A1C72859DF95; // 0x10

	::System::Void _ctor(::System::Reflection::MethodInfo* E8F68740BA5F18C6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + BF36AD1BB6090588_A91C3DB41489C6F5__CTOR_OFFSET))(this, E8F68740BA5F18C6);
	}

	::System::Int32 A7534EF53CEEEB06(::BBF2011B6F3F80AB* F5DF2CCC7A82976F)
	{
		return ((::System::Int32(*)(::PVOID, ::BBF2011B6F3F80AB*))((::PBYTE)hIl2Cpp + BF36AD1BB6090588_A91C3DB41489C6F5_A7534EF53CEEEB06_OFFSET))(this, F5DF2CCC7A82976F);
	}
};
