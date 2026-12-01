#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
class JPBENLEFBMI;

#define JDAONIPFMHA_ELLHIHKJBNI_OFFSET UNITYSDK_OFFSET(0x163AF2D0)
#define JDAONIPFMHA_IKJLLKLPLGA_OFFSET UNITYSDK_OFFSET(0x163AF3E0)
#define JDAONIPFMHA_MGLOEKJBIJM_OFFSET UNITYSDK_OFFSET(0x163AF320)
#define JDAONIPFMHA_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x163AF370)
#define JDAONIPFMHA__CCTOR_OFFSET UNITYSDK_OFFSET(0x163AF3D0)
#define JDAONIPFMHA__CTOR_OFFSET UNITYSDK_OFFSET(0x163AF3C0)

inline static constexpr unsigned int JDAONIPFMHA_TypeDefinitionIndex = 45150;

class JDAONIPFMHA : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_OHFNEOGEJNL()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(JDAONIPFMHA_TypeDefinitionIndex)->GetStaticField(0xEDB0);
	}
	::FNCAJPKKGHO* ECPKMCAGPBJ; // 0x10
	::JPBENLEFBMI* NJLLPIJGKOO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDAONIPFMHA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDAONIPFMHA__CCTOR_OFFSET))();
	}

	::System::Void ELLHIHKJBNI(::JPBENLEFBMI* GACDJCLEEMB)
	{
		return ((::System::Void(*)(::PVOID, ::JPBENLEFBMI*))((::PBYTE)hIl2Cpp + JDAONIPFMHA_ELLHIHKJBNI_OFFSET))(this, GACDJCLEEMB);
	}

	::System::Void MGLOEKJBIJM(::JPBENLEFBMI* GACDJCLEEMB)
	{
		return ((::System::Void(*)(::PVOID, ::JPBENLEFBMI*))((::PBYTE)hIl2Cpp + JDAONIPFMHA_MGLOEKJBIJM_OFFSET))(this, GACDJCLEEMB);
	}

	::System::Void MHGIDGOENNI(::JPBENLEFBMI* GACDJCLEEMB, ::System::Boolean GIIMHGACFJH)
	{
		return ((::System::Void(*)(::PVOID, ::JPBENLEFBMI*, ::System::Boolean))((::PBYTE)hIl2Cpp + JDAONIPFMHA_MHGIDGOENNI_OFFSET))(this, GACDJCLEEMB, GIIMHGACFJH);
	}

	::System::Void IKJLLKLPLGA(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Void(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + JDAONIPFMHA_IKJLLKLPLGA_OFFSET))(this, MOIMEAFDJHG);
	}
};
