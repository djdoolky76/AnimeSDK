#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFC503CD2006C7A3;
namespace Proto { class QueryOwnWorldOccupyDataRsp; }
namespace System { template <typename T> class Action_1; }

#define FFC503CD2006C7A3_BDE83BD70A401FD7_EA795336D1D75555_OFFSET UNITYSDK_OFFSET(0x987E2A0)
#define FFC503CD2006C7A3_BDE83BD70A401FD7__CTOR_OFFSET UNITYSDK_OFFSET(0x9875BE0)

inline static constexpr unsigned int FFC503CD2006C7A3_BDE83BD70A401FD7_TypeDefinitionIndex = 21915;

class FFC503CD2006C7A3_BDE83BD70A401FD7 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
	::FFC503CD2006C7A3* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_BDE83BD70A401FD7__CTOR_OFFSET))(this);
	}

	::System::Void EA795336D1D75555(::Proto::QueryOwnWorldOccupyDataRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::QueryOwnWorldOccupyDataRsp*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_BDE83BD70A401FD7_EA795336D1D75555_OFFSET))(this, B211F7802949BF11);
	}
};
