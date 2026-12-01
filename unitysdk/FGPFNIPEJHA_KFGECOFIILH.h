#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OPMHPKDOLGA;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FGPFNIPEJHA_KFGECOFIILH_IAIAIFFEEGH_OFFSET UNITYSDK_OFFSET(0x16031120)
#define FGPFNIPEJHA_KFGECOFIILH_IKKGCLLONJA_OFFSET UNITYSDK_OFFSET(0x16031130)
#define FGPFNIPEJHA_KFGECOFIILH_NMAFBFDIPAF_OFFSET UNITYSDK_OFFSET(0x16031140)
#define FGPFNIPEJHA_KFGECOFIILH_OGAKFMDNCJL_OFFSET UNITYSDK_OFFSET(0x16031150)
#define FGPFNIPEJHA_KFGECOFIILH__CTOR_OFFSET UNITYSDK_OFFSET(0x16031110)

inline static constexpr unsigned int FGPFNIPEJHA_KFGECOFIILH_TypeDefinitionIndex = 47548;

class FGPFNIPEJHA_KFGECOFIILH : public ::System::Object
{
public:
	::System::Action* GDOGEABLGGD; // 0x10
	::System::Action* CCGLIINOLOE; // 0x18
	::System::Action* CPOOCFCINDD; // 0x20
	::System::Action* AJGIJPBGDFN; // 0x28
	::System::Collections::Generic::List_1<::OPMHPKDOLGA*>* DIBLJBCMEFA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPFNIPEJHA_KFGECOFIILH__CTOR_OFFSET))(this);
	}

	::System::Void IAIAIFFEEGH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPFNIPEJHA_KFGECOFIILH_IAIAIFFEEGH_OFFSET))(this);
	}

	::System::Void IKKGCLLONJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPFNIPEJHA_KFGECOFIILH_IKKGCLLONJA_OFFSET))(this);
	}

	::System::Void NMAFBFDIPAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPFNIPEJHA_KFGECOFIILH_NMAFBFDIPAF_OFFSET))(this);
	}

	::System::Void OGAKFMDNCJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPFNIPEJHA_KFGECOFIILH_OGAKFMDNCJL_OFFSET))(this);
	}
};
