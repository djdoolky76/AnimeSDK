#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/Subsystem/GroupStateChangeListenEntry.h"
#include "unitysdk/KAMHGNDKCNI_OKALHMNOAAH.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class BFAELJJHGPK;
class CEBOGEALDHA;
class GAIIGCJJCAO;
class GJGLGIGLOMC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KAMHGNDKCNI_AJOBHOHJCIB_OFFSET UNITYSDK_OFFSET(0x182A6490)
#define KAMHGNDKCNI_AOGNODKHMEE_OFFSET UNITYSDK_OFFSET(0x182A5470)
#define KAMHGNDKCNI_CHJKJBLECOJ_OFFSET UNITYSDK_OFFSET(0x182A3740)
#define KAMHGNDKCNI_DJBBEOPEHCK_OFFSET UNITYSDK_OFFSET(0x182A5420)
#define KAMHGNDKCNI_EJGAMOENKEG_OFFSET UNITYSDK_OFFSET(0x182A3B60)
#define KAMHGNDKCNI_FLHDMFLBGFK_OFFSET UNITYSDK_OFFSET(0x182A5380)
#define KAMHGNDKCNI_INNFIKOJCNP_OFFSET UNITYSDK_OFFSET(0x182A6380)
#define KAMHGNDKCNI_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x182A4330)
#define KAMHGNDKCNI_OFJNDHBKMBO_OFFSET UNITYSDK_OFFSET(0x182A4340)
#define KAMHGNDKCNI_OJJJGFLLELB_1_OFFSET UNITYSDK_OFFSET(0x182A5FF0)
#define KAMHGNDKCNI_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x182A3FA0)
#define KAMHGNDKCNI_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x182A36F0)
#define KAMHGNDKCNI_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x182A3910)
#define KAMHGNDKCNI_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x182A5FE0)
#define KAMHGNDKCNI__CTOR_OFFSET UNITYSDK_OFFSET(0x182A3A60)

inline static constexpr unsigned int KAMHGNDKCNI_TypeDefinitionIndex = 94654;

class KAMHGNDKCNI
{
public:
	::System::Collections::Generic::List_1<::Foundation::ViewObject::Subsystem::GroupStateChangeListenEntry>* KGJGJOCMLOB; // 0x28
	::System::Collections::Generic::List_1<::GJGLGIGLOMC*>* FIMDNKFJLCK; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* FLMPEDDOCKK; // 0x38
	::KAMHGNDKCNI_OKALHMNOAAH KPCMGCDGNGA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMHGNDKCNI__CTOR_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_ONRECYCLE_OFFSET))(this);
	}

	::System::Void EJGAMOENKEG(::GJGLGIGLOMC* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_EJGAMOENKEG_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Void OJJJGFLLELB(::BFAELJJHGPK* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BFAELJJHGPK*))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_OJJJGFLLELB_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void OFJNDHBKMBO(::System::Collections::Generic::IList_1<::CEBOGEALDHA*>* MIDCDHHDJNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::CEBOGEALDHA*>*))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_OFJNDHBKMBO_OFFSET))(this, MIDCDHHDJNE);
	}

	::Cysharp::Threading::Tasks::UniTask FLHDMFLBGFK()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_FLHDMFLBGFK_OFFSET))(this);
	}

	::System::Void CHJKJBLECOJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_CHJKJBLECOJ_OFFSET))(this);
	}

	::System::Boolean DJBBEOPEHCK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_DJBBEOPEHCK_OFFSET))(this);
	}

	::System::Boolean AOGNODKHMEE(::System::String* JHMIGOHIEBO, ::System::Int32 BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_AOGNODKHMEE_OFFSET))(this, JHMIGOHIEBO, BAOFJNDGGCL);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void OJJJGFLLELB_1(::GAIIGCJJCAO* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GAIIGCJJCAO*))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_OJJJGFLLELB_1_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Boolean INNFIKOJCNP(::System::String* JHMIGOHIEBO, ::System::Int32& BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_INNFIKOJCNP_OFFSET))(this, JHMIGOHIEBO, BAOFJNDGGCL);
	}

	::System::Void AJOBHOHJCIB(::GJGLGIGLOMC* AHGDJCOPCEP, ::System::Int32 NICFJKOIEGK, ::System::UInt32 LCEPGOEFNCI, ::System::String* JHMIGOHIEBO, ::System::Int32 JHOGMHKOIBB)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*, ::System::Int32, ::System::UInt32, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_AJOBHOHJCIB_OFFSET))(this, AHGDJCOPCEP, NICFJKOIEGK, LCEPGOEFNCI, JHMIGOHIEBO, JHOGMHKOIBB);
	}
};
