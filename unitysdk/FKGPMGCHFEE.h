#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMBAPFKACIE.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/OCFAGKGEFFA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"

class BDAOPIEPKFH;
class KMBFDNKPGJK;
namespace MoleMole::Config { class ConfigChessboardFilter; }
namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class Volume; }

#define FKGPMGCHFEE_AJELNOBDFLG_OFFSET UNITYSDK_OFFSET(0x18E9E3B0)
#define FKGPMGCHFEE_AMIHNJGDEDB_1_OFFSET UNITYSDK_OFFSET(0x18E9D640)
#define FKGPMGCHFEE_AMIHNJGDEDB_OFFSET UNITYSDK_OFFSET(0x18E9D3D0)
#define FKGPMGCHFEE_APNOPDLLKKA_1_OFFSET UNITYSDK_OFFSET(0x18E9DCB0)
#define FKGPMGCHFEE_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x18E9DB60)
#define FKGPMGCHFEE_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x18E9CC70)
#define FKGPMGCHFEE_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x18E9D0F0)
#define FKGPMGCHFEE_DAJLGLMPJPC_OFFSET UNITYSDK_OFFSET(0x18E9E630)
#define FKGPMGCHFEE_GLLAGAMOHNJ_OFFSET UNITYSDK_OFFSET(0x18E9CF50)
#define FKGPMGCHFEE_IJBKENNELLJ_1_OFFSET UNITYSDK_OFFSET(0x18E9EF20)
#define FKGPMGCHFEE_IJBKENNELLJ_OFFSET UNITYSDK_OFFSET(0x18E9D880)
#define FKGPMGCHFEE_MGMMCMNLIHM_OFFSET UNITYSDK_OFFSET(0x18E9D130)
#define FKGPMGCHFEE_MHMAAKCCAJE_1_OFFSET UNITYSDK_OFFSET(0x18E9F4B0)
#define FKGPMGCHFEE_MHMAAKCCAJE_OFFSET UNITYSDK_OFFSET(0x18E9F210)
#define FKGPMGCHFEE_NBGDOGMHPMA_OFFSET UNITYSDK_OFFSET(0x18E9F0B0)
#define FKGPMGCHFEE_NHFFDFCDENK_OFFSET UNITYSDK_OFFSET(0x18E9CD50)
#define FKGPMGCHFEE_PHDKJEEIDKO_1_OFFSET UNITYSDK_OFFSET(0x18E9ED00)
#define FKGPMGCHFEE_PHDKJEEIDKO_OFFSET UNITYSDK_OFFSET(0x18E9DEB0)
#define FKGPMGCHFEE__CTOR_OFFSET UNITYSDK_OFFSET(0x18E9C290)

inline static constexpr unsigned int FKGPMGCHFEE_TypeDefinitionIndex = 69264;

class FKGPMGCHFEE : public ::System::Object
{
public:
	static ::System::UInt64* StaticGet_HBCJGJNHJEF()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(FKGPMGCHFEE_TypeDefinitionIndex)->GetStaticField(0x11CD0);
	}
	::MoleMole::Config::ConfigHollowChessboard* JHGIBLBPCCG; // 0x10
	::UnityEngine::Rendering::Volume* EHIPABINMEE; // 0x18
	::MoleMole::Config::ConfigChessboardFilter* JLHCEMFGNBM; // 0x20
	::UnityEngine::Rendering::Volume* FBFMCHFBEDH; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::Config::ScreenEffectType>* AABBEDONHLE; // 0x30
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::ScreenEffectType, ::System::Collections::Generic::List_1<::DMBAPFKACIE>*>* NBAMMKHJGAI; // 0x38
	::System::String* DJNLIBNOACD; // 0x40

	::System::Void _ctor(::UnityEngine::Rendering::Volume* EHIPABINMEE, ::UnityEngine::Rendering::Volume* FBFMCHFBEDH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*, ::UnityEngine::Rendering::Volume*))((::PBYTE)hIl2Cpp + FKGPMGCHFEE__CTOR_OFFSET))(this, EHIPABINMEE, FBFMCHFBEDH);
	}

	::DMBAPFKACIE CDHHCOBPGKN(::MoleMole::Config::ScreenEffectType EDLHIBBHHIK, ::System::String* GJAIDBBKNBF, ::OCFAGKGEFFA GKKBDEMAFPL)
	{
		return ((::DMBAPFKACIE(*)(::PVOID, ::MoleMole::Config::ScreenEffectType, ::System::String*, ::OCFAGKGEFFA))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_CDHHCOBPGKN_OFFSET))(this, EDLHIBBHHIK, GJAIDBBKNBF, GKKBDEMAFPL);
	}

	::DMBAPFKACIE NHFFDFCDENK(::MoleMole::Config::ScreenEffectType EDLHIBBHHIK, ::System::String* GJAIDBBKNBF, ::OCFAGKGEFFA GKKBDEMAFPL, ::KMBFDNKPGJK* BAOFJNDGGCL)
	{
		return ((::DMBAPFKACIE(*)(::PVOID, ::MoleMole::Config::ScreenEffectType, ::System::String*, ::OCFAGKGEFFA, ::KMBFDNKPGJK*))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_NHFFDFCDENK_OFFSET))(this, EDLHIBBHHIK, GJAIDBBKNBF, GKKBDEMAFPL, BAOFJNDGGCL);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void GLLAGAMOHNJ(::DMBAPFKACIE GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::DMBAPFKACIE))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_GLLAGAMOHNJ_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Boolean MGMMCMNLIHM(::DMBAPFKACIE GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::DMBAPFKACIE))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_MGMMCMNLIHM_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void AMIHNJGDEDB(::MoleMole::Config::ScreenEffectType EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScreenEffectType))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_AMIHNJGDEDB_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void AMIHNJGDEDB_1(::MoleMole::Config::ScreenEffectType EDLHIBBHHIK, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScreenEffectType, ::System::String*))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_AMIHNJGDEDB_1_OFFSET))(this, EDLHIBBHHIK, GJAIDBBKNBF);
	}

	::System::Void APNOPDLLKKA(::BDAOPIEPKFH* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::BDAOPIEPKFH*))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_APNOPDLLKKA_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void APNOPDLLKKA_1(::MoleMole::Config::ScreenEffectType EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScreenEffectType))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_APNOPDLLKKA_1_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void IJBKENNELLJ(::DMBAPFKACIE GLOKBHBFPLB, ::System::Boolean KEPMIAFAJFO)
	{
		return ((::System::Void(*)(::PVOID, ::DMBAPFKACIE, ::System::Boolean))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_IJBKENNELLJ_OFFSET))(this, GLOKBHBFPLB, KEPMIAFAJFO);
	}

	::Foundation::Coroutine::CoroutineHandle PHDKJEEIDKO(::System::Collections::Generic::IDictionary_2<::MoleMole::Config::ScreenEffectType, ::System::String*>* GOPIEPILDJH, ::System::Single HNADDAHLIFJ, ::System::Action* FBOBPCBMJCP)
	{
		return ((::Foundation::Coroutine::CoroutineHandle(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::MoleMole::Config::ScreenEffectType, ::System::String*>*, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_PHDKJEEIDKO_OFFSET))(this, GOPIEPILDJH, HNADDAHLIFJ, FBOBPCBMJCP);
	}

	::System::Void AJELNOBDFLG(::System::String* GJAIDBBKNBF, ::OCFAGKGEFFA GKKBDEMAFPL, ::System::Boolean JALBDKIDDPC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::OCFAGKGEFFA, ::System::Boolean))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_AJELNOBDFLG_OFFSET))(this, GJAIDBBKNBF, GKKBDEMAFPL, JALBDKIDDPC);
	}

	::DMBAPFKACIE PHDKJEEIDKO_1(::MoleMole::Config::ScreenEffectType EDLHIBBHHIK, ::System::String* GJAIDBBKNBF, ::System::Single HNADDAHLIFJ, ::System::Action* FBOBPCBMJCP)
	{
		return ((::DMBAPFKACIE(*)(::PVOID, ::MoleMole::Config::ScreenEffectType, ::System::String*, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_PHDKJEEIDKO_1_OFFSET))(this, EDLHIBBHHIK, GJAIDBBKNBF, HNADDAHLIFJ, FBOBPCBMJCP);
	}

	::System::Void IJBKENNELLJ_1(::BDAOPIEPKFH* ENIEPEOIMCH, ::System::Boolean KEPMIAFAJFO)
	{
		return ((::System::Void(*)(::PVOID, ::BDAOPIEPKFH*, ::System::Boolean))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_IJBKENNELLJ_1_OFFSET))(this, ENIEPEOIMCH, KEPMIAFAJFO);
	}

	::System::Void NBGDOGMHPMA(::MoleMole::Config::ScreenEffectType EDLHIBBHHIK, ::OCFAGKGEFFA GKKBDEMAFPL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScreenEffectType, ::OCFAGKGEFFA))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_NBGDOGMHPMA_OFFSET))(this, EDLHIBBHHIK, GKKBDEMAFPL);
	}

	::System::Void MHMAAKCCAJE(::System::String* CNHKNLMAJDO, ::OCFAGKGEFFA GKKBDEMAFPL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::OCFAGKGEFFA))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_MHMAAKCCAJE_OFFSET))(this, CNHKNLMAJDO, GKKBDEMAFPL);
	}

	::System::Void MHMAAKCCAJE_1(::OCFAGKGEFFA GKKBDEMAFPL)
	{
		return ((::System::Void(*)(::PVOID, ::OCFAGKGEFFA))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_MHMAAKCCAJE_1_OFFSET))(this, GKKBDEMAFPL);
	}

	::BDAOPIEPKFH* DAJLGLMPJPC(::System::Collections::Generic::IDictionary_2<::MoleMole::Config::ScreenEffectType, ::System::String*>* DMOILJOLBPL, ::OCFAGKGEFFA GKKBDEMAFPL, ::KMBFDNKPGJK* BAOFJNDGGCL)
	{
		return ((::BDAOPIEPKFH*(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::MoleMole::Config::ScreenEffectType, ::System::String*>*, ::OCFAGKGEFFA, ::KMBFDNKPGJK*))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_DAJLGLMPJPC_OFFSET))(this, DMOILJOLBPL, GKKBDEMAFPL, BAOFJNDGGCL);
	}
};
