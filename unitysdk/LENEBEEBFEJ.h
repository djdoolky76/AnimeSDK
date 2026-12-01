#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLGGGHGPCOK.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class JMOBEEGOAEP;
class KFPGLEKDJPN;

#define LENEBEEBFEJ_CLKLGEKDAPN_OFFSET UNITYSDK_OFFSET(0x1A718C60)
#define LENEBEEBFEJ_JKCNGDFDDNG_OFFSET UNITYSDK_OFFSET(0x1A718D60)
#define LENEBEEBFEJ_KAFCCIMNKBL_OFFSET UNITYSDK_OFFSET(0x1A718EA0)
#define LENEBEEBFEJ_NKIMPEKBGEE_OFFSET UNITYSDK_OFFSET(0x1A718EB0)
#define LENEBEEBFEJ_OJBDJCBINME_OFFSET UNITYSDK_OFFSET(0x1A718EC0)
#define LENEBEEBFEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1A718E40)

inline static constexpr unsigned int LENEBEEBFEJ_TypeDefinitionIndex = 75130;

class LENEBEEBFEJ : public ::CLGGGHGPCOK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LENEBEEBFEJ__CTOR_OFFSET))(this);
	}

	::System::Void CLKLGEKDAPN(::KFPGLEKDJPN* JLAHKGDLALA)
	{
		return ((::System::Void(*)(::PVOID, ::KFPGLEKDJPN*))((::PBYTE)hIl2Cpp + LENEBEEBFEJ_CLKLGEKDAPN_OFFSET))(this, JLAHKGDLALA);
	}

	::System::Void JKCNGDFDDNG(::JMOBEEGOAEP* LHKIGDAKEPK)
	{
		return ((::System::Void(*)(::PVOID, ::JMOBEEGOAEP*))((::PBYTE)hIl2Cpp + LENEBEEBFEJ_JKCNGDFDDNG_OFFSET))(this, LHKIGDAKEPK);
	}

	::System::Void KAFCCIMNKBL(::JMOBEEGOAEP* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::JMOBEEGOAEP*))((::PBYTE)hIl2Cpp + LENEBEEBFEJ_KAFCCIMNKBL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NKIMPEKBGEE(::KFPGLEKDJPN* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::KFPGLEKDJPN*))((::PBYTE)hIl2Cpp + LENEBEEBFEJ_NKIMPEKBGEE_OFFSET))(this, JHCNJMPAMGC);
	}

	::Cysharp::Threading::Tasks::UniTask OJBDJCBINME(::System::Threading::CancellationToken JILNPIIDAIN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LENEBEEBFEJ_OJBDJCBINME_OFFSET))(this, JILNPIIDAIN);
	}
};
