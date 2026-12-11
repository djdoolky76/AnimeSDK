#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E46BCDFBADE86814;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define E46BCDFBADE86814_E204544C2BA4607E_ABB243B18957402A_OFFSET UNITYSDK_OFFSET(0xA96AE50)
#define E46BCDFBADE86814_E204544C2BA4607E_B50C4559669CFEA6_OFFSET UNITYSDK_OFFSET(0xA96B690)
#define E46BCDFBADE86814_E204544C2BA4607E__CTOR_OFFSET UNITYSDK_OFFSET(0xA969130)

inline static constexpr unsigned int E46BCDFBADE86814_E204544C2BA4607E_TypeDefinitionIndex = 3666;

class E46BCDFBADE86814_E204544C2BA4607E : public ::System::Object
{
public:
	::E46BCDFBADE86814* BC616BB28EA26010; // 0x10
	::System::Action_2<::System::Boolean, ::System::String*>* FAFC3BDBE8F7FC79; // 0x18
	::System::Int32 ECBB38FD90D66ED5; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E46BCDFBADE86814_E204544C2BA4607E__CTOR_OFFSET))(this);
	}

	::System::Void ABB243B18957402A(::System::UInt32 F8F142A46AD51F86)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E46BCDFBADE86814_E204544C2BA4607E_ABB243B18957402A_OFFSET))(this, F8F142A46AD51F86);
	}

	::System::Void B50C4559669CFEA6(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + E46BCDFBADE86814_E204544C2BA4607E_B50C4559669CFEA6_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0);
	}
};
