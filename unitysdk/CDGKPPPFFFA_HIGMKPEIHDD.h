#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;
class OMAEGAOCBAK;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CDGKPPPFFFA_HIGMKPEIHDD_KLHBKAHPMEH_OFFSET UNITYSDK_OFFSET(0x15435630)
#define CDGKPPPFFFA_HIGMKPEIHDD__CTOR_OFFSET UNITYSDK_OFFSET(0x15435620)

inline static constexpr unsigned int CDGKPPPFFFA_HIGMKPEIHDD_TypeDefinitionIndex = 49030;

class CDGKPPPFFFA_HIGMKPEIHDD : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* AMIFFNMDDDA; // 0x10
	::System::Collections::Generic::Dictionary_2<::OMAEGAOCBAK*, ::System::Int32>* GGBBDOHIKOE; // 0x18
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_HIGMKPEIHDD__CTOR_OFFSET))(this);
	}

	::System::Int32 KLHBKAHPMEH(::OMAEGAOCBAK* PCFDCCAFEGO, ::OMAEGAOCBAK* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_HIGMKPEIHDD_KLHBKAHPMEH_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
