#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKDEPLEBEDP;
class NPMDJLIFFLE;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ICINIIOJEPF___C_ADPOAEJBICL_OFFSET UNITYSDK_OFFSET(0x178F14A0)
#define ICINIIOJEPF___C_APHJAKKIPFH_OFFSET UNITYSDK_OFFSET(0x178F1580)
#define ICINIIOJEPF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x178F1450)
#define ICINIIOJEPF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x178F1490)

inline static constexpr unsigned int ICINIIOJEPF___c_TypeDefinitionIndex = 92407;

class ICINIIOJEPF___c : public ::System::Object
{
public:
	static ::System::Action_2<::DKDEPLEBEDP*, ::NPMDJLIFFLE*>** StaticGet___9__3_0()
	{
		return (::System::Action_2<::DKDEPLEBEDP*, ::NPMDJLIFFLE*>**)Il2CppClass::FromTypeDefinitionIndex(ICINIIOJEPF___c_TypeDefinitionIndex)->GetStaticField(0x46860);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ICINIIOJEPF___c_TypeDefinitionIndex)->GetStaticField(0x46868);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ICINIIOJEPF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICINIIOJEPF___C__CTOR_OFFSET))(this);
	}

	::System::Void ADPOAEJBICL(::DKDEPLEBEDP* MJBGFEIAHBP, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::PVOID, ::DKDEPLEBEDP*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + ICINIIOJEPF___C_ADPOAEJBICL_OFFSET))(this, MJBGFEIAHBP, OFBIHBJCLGD);
	}

	::System::Int32 APHJAKKIPFH(::DKDEPLEBEDP* PCFDCCAFEGO, ::DKDEPLEBEDP* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::DKDEPLEBEDP*, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + ICINIIOJEPF___C_APHJAKKIPFH_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
