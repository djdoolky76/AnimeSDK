#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define F5257EE0E5FD68E5_B5C4FEE5E4F1C989_F7466651C488DDE2_OFFSET UNITYSDK_OFFSET(0xCB41280)
#define F5257EE0E5FD68E5_B5C4FEE5E4F1C989__CTOR_OFFSET UNITYSDK_OFFSET(0xCB408C0)

inline static constexpr unsigned int F5257EE0E5FD68E5_B5C4FEE5E4F1C989_TypeDefinitionIndex = 15421;

class F5257EE0E5FD68E5_B5C4FEE5E4F1C989 : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* B01EA13F520E8922; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5257EE0E5FD68E5_B5C4FEE5E4F1C989__CTOR_OFFSET))(this);
	}

	::System::Void F7466651C488DDE2(::System::String* A936280392CF0003)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F5257EE0E5FD68E5_B5C4FEE5E4F1C989_F7466651C488DDE2_OFFSET))(this, A936280392CF0003);
	}
};
