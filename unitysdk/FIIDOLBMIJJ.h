#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PPIELFNCOMP;
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FIIDOLBMIJJ_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x17B9E920)
#define FIIDOLBMIJJ_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x17BA2190)
#define FIIDOLBMIJJ_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x17B9EA30)
#define FIIDOLBMIJJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x17B9E880)

inline static constexpr unsigned int FIIDOLBMIJJ_TypeDefinitionIndex = 85509;

class FIIDOLBMIJJ : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Func_1<::PPIELFNCOMP*>*>** StaticGet_JPACPJDFGEJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Func_1<::PPIELFNCOMP*>*>**)Il2CppClass::FromTypeDefinitionIndex(FIIDOLBMIJJ_TypeDefinitionIndex)->GetStaticField(0x4AB80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FIIDOLBMIJJ__CCTOR_OFFSET))();
	}

	static ::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FIIDOLBMIJJ_CIMGJNBCKKP_OFFSET))();
	}

	static ::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FIIDOLBMIJJ_PDAGLIECNBH_OFFSET))();
	}

	static ::PPIELFNCOMP* FCMCFAJKCED(::System::Int32 HKOACCHMIAP)
	{
		return ((::PPIELFNCOMP*(*)(::System::Int32))((::PBYTE)hIl2Cpp + FIIDOLBMIJJ_FCMCFAJKCED_OFFSET))(HKOACCHMIAP);
	}
};
