#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPBKHEIPILF.h"
#include "unitysdk/System/ValueTuple_2.h"

class CLGGGHGPCOK;
class IKEGGHBHIBJ;
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MPDFKFGLILC_PINNAIJCCPN_EKKLBAKLBAC_OFFSET UNITYSDK_OFFSET(0x142A08A0)
#define MPDFKFGLILC_PINNAIJCCPN_LBLKIJKEABA_OFFSET UNITYSDK_OFFSET(0x142A0550)
#define MPDFKFGLILC_PINNAIJCCPN_OHFKNAEDKHG_OFFSET UNITYSDK_OFFSET(0x142A04F0)
#define MPDFKFGLILC_PINNAIJCCPN__CCTOR_OFFSET UNITYSDK_OFFSET(0x142A08B0)
#define MPDFKFGLILC_PINNAIJCCPN__CTOR_OFFSET UNITYSDK_OFFSET(0x142A0980)

inline static constexpr unsigned int MPDFKFGLILC_PINNAIJCCPN_TypeDefinitionIndex = 59256;

class MPDFKFGLILC_PINNAIJCCPN
{
public:
	static ::System::Collections::Generic::Dictionary_2<::IPBKHEIPILF, ::System::Func_1<::System::ValueTuple_2<::CLGGGHGPCOK*, ::IKEGGHBHIBJ*>>*>** StaticGet_ALACCNEMODM()
	{
		return (::System::Collections::Generic::Dictionary_2<::IPBKHEIPILF, ::System::Func_1<::System::ValueTuple_2<::CLGGGHGPCOK*, ::IKEGGHBHIBJ*>>*>**)Il2CppClass::FromTypeDefinitionIndex(MPDFKFGLILC_PINNAIJCCPN_TypeDefinitionIndex)->GetStaticField(0x55B00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPDFKFGLILC_PINNAIJCCPN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_PINNAIJCCPN__CTOR_OFFSET))(this);
	}

	::System::Boolean OHFKNAEDKHG(::System::ValueTuple_2<::CLGGGHGPCOK*, ::IKEGGHBHIBJ*>& ALDLJIKMACI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::CLGGGHGPCOK*, ::IKEGGHBHIBJ*>&))((::PBYTE)hIl2Cpp + MPDFKFGLILC_PINNAIJCCPN_OHFKNAEDKHG_OFFSET))(this, ALDLJIKMACI);
	}

	::System::Int32 EKKLBAKLBAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_PINNAIJCCPN_EKKLBAKLBAC_OFFSET))(this);
	}

	::System::ValueTuple_2<::CLGGGHGPCOK*, ::IKEGGHBHIBJ*> LBLKIJKEABA()
	{
		return ((::System::ValueTuple_2<::CLGGGHGPCOK*, ::IKEGGHBHIBJ*>(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_PINNAIJCCPN_LBLKIJKEABA_OFFSET))(this);
	}
};
