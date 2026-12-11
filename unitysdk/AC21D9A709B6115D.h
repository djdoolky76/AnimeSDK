#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B74C69F450EDB978;
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define AC21D9A709B6115D_A757E7387F172579_OFFSET UNITYSDK_OFFSET(0xB54B5C0)
#define AC21D9A709B6115D_E5B9F429B3FF1538_OFFSET UNITYSDK_OFFSET(0xB54B450)
#define AC21D9A709B6115D_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB54B300)
#define AC21D9A709B6115D__CTOR_OFFSET UNITYSDK_OFFSET(0xB54B3F0)

inline static constexpr unsigned int AC21D9A709B6115D_TypeDefinitionIndex = 7874;

class AC21D9A709B6115D : public ::System::Object
{
public:
	::System::Collections::Generic::Stack_1<::B74C69F450EDB978*>* E9F88DA3564AE5D6; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC21D9A709B6115D__CTOR_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC21D9A709B6115D_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void E5B9F429B3FF1538(::B74C69F450EDB978* EAB73F589372E829)
	{
		return ((::System::Void(*)(::PVOID, ::B74C69F450EDB978*))((::PBYTE)hIl2Cpp + AC21D9A709B6115D_E5B9F429B3FF1538_OFFSET))(this, EAB73F589372E829);
	}

	::B74C69F450EDB978* A757E7387F172579()
	{
		return ((::B74C69F450EDB978*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC21D9A709B6115D_A757E7387F172579_OFFSET))(this);
	}
};
