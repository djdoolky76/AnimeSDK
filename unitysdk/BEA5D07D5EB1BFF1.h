#pragma once
#include "unitysdk/unitysdk.h"

class E702B6B9C94F6C12;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BEA5D07D5EB1BFF1_A94F3AE947DD2675_OFFSET UNITYSDK_OFFSET(0xA1AAF30)
#define BEA5D07D5EB1BFF1_AE9B450AB3288F89_OFFSET UNITYSDK_OFFSET(0xA1AB050)
#define BEA5D07D5EB1BFF1_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xA1AAC70)
#define BEA5D07D5EB1BFF1__CTOR_OFFSET UNITYSDK_OFFSET(0xA1AAC20)

inline static constexpr unsigned int BEA5D07D5EB1BFF1_TypeDefinitionIndex = 24068;

class BEA5D07D5EB1BFF1
{
public:
	// static const ::System::Single A182C68A9885AA9F; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* E92057F7BD7D8628; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEA5D07D5EB1BFF1__CTOR_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEA5D07D5EB1BFF1_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Void A94F3AE947DD2675(::E702B6B9C94F6C12* BE7AB335723EADE8)
	{
		return ((::System::Void(*)(::PVOID, ::E702B6B9C94F6C12*))((::PBYTE)hIl2Cpp + BEA5D07D5EB1BFF1_A94F3AE947DD2675_OFFSET))(this, BE7AB335723EADE8);
	}

	::System::Void AE9B450AB3288F89(::E702B6B9C94F6C12* BE7AB335723EADE8)
	{
		return ((::System::Void(*)(::PVOID, ::E702B6B9C94F6C12*))((::PBYTE)hIl2Cpp + BEA5D07D5EB1BFF1_AE9B450AB3288F89_OFFSET))(this, BE7AB335723EADE8);
	}
};
