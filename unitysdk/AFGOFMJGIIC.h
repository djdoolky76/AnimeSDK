#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"
#include "unitysdk/PHJKJPDGFGC.h"

class GDJKFHGIFPI;
class IBMDJKNPMCC;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AFGOFMJGIIC_CLEGDBAFMBE_OFFSET UNITYSDK_OFFSET(0x136E4B80)
#define AFGOFMJGIIC_GOLENMKHABB_OFFSET UNITYSDK_OFFSET(0x136E49D0)
#define AFGOFMJGIIC_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x136E2B10)
#define AFGOFMJGIIC_KPECEBOBPCK_OFFSET UNITYSDK_OFFSET(0x136E5140)
#define AFGOFMJGIIC_LHIBBBBBIEP_OFFSET UNITYSDK_OFFSET(0x136E46C0)
#define AFGOFMJGIIC_MANCENPDILJ_OFFSET UNITYSDK_OFFSET(0x136E4D90)
#define AFGOFMJGIIC_OEADKIJJENH_OFFSET UNITYSDK_OFFSET(0x136E2B60)
#define AFGOFMJGIIC_ONSTART_OFFSET UNITYSDK_OFFSET(0x136E2AD0)
#define AFGOFMJGIIC_PIELKJIFOBL_OFFSET UNITYSDK_OFFSET(0x136E3F10)
#define AFGOFMJGIIC__CTOR_OFFSET UNITYSDK_OFFSET(0x136E2B50)

inline static constexpr unsigned int AFGOFMJGIIC_TypeDefinitionIndex = 88994;

class AFGOFMJGIIC : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFGOFMJGIIC__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFGOFMJGIIC_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFGOFMJGIIC_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void OEADKIJJENH(::PHJKJPDGFGC EDLHIBBHHIK, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* BBHFNDCMEMJ)
	{
		return ((::System::Void(*)(::PVOID, ::PHJKJPDGFGC, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AFGOFMJGIIC_OEADKIJJENH_OFFSET))(this, EDLHIBBHHIK, BBHFNDCMEMJ);
	}

	::System::Void LHIBBBBBIEP(::PHJKJPDGFGC PKHKPBLHCIE, ::System::UInt32 CHKDIOJBPGK, ::System::Int32 FEJGHKDKIIL, ::System::Int32 ELOALDMDPBH, ::System::UInt32 HCCKAEJFPDE)
	{
		return ((::System::Void(*)(::PVOID, ::PHJKJPDGFGC, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + AFGOFMJGIIC_LHIBBBBBIEP_OFFSET))(this, PKHKPBLHCIE, CHKDIOJBPGK, FEJGHKDKIIL, ELOALDMDPBH, HCCKAEJFPDE);
	}

	::System::Void CLEGDBAFMBE(::System::UInt32 JIHDGCFLHGI, ::System::Collections::Generic::List_1<::System::UInt32>* GHHGCNOEEJD, ::System::Action* FBOBPCBMJCP, ::System::Action* HCJBPBDEPJK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + AFGOFMJGIIC_CLEGDBAFMBE_OFFSET))(this, JIHDGCFLHGI, GHHGCNOEEJD, FBOBPCBMJCP, HCJBPBDEPJK);
	}

	::System::Void GOLENMKHABB(::System::UInt32 CHKDIOJBPGK, ::System::Int32 FEJGHKDKIIL, ::System::Int32 ELOALDMDPBH, ::System::UInt32 HCCKAEJFPDE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + AFGOFMJGIIC_GOLENMKHABB_OFFSET))(this, CHKDIOJBPGK, FEJGHKDKIIL, ELOALDMDPBH, HCCKAEJFPDE);
	}

	::System::Void MANCENPDILJ(::PHJKJPDGFGC PKHKPBLHCIE, ::System::UInt32 CHKDIOJBPGK)
	{
		return ((::System::Void(*)(::PVOID, ::PHJKJPDGFGC, ::System::UInt32))((::PBYTE)hIl2Cpp + AFGOFMJGIIC_MANCENPDILJ_OFFSET))(this, PKHKPBLHCIE, CHKDIOJBPGK);
	}

	::System::Void KPECEBOBPCK(::IBMDJKNPMCC* DIPAMCOIFKL)
	{
		return ((::System::Void(*)(::PVOID, ::IBMDJKNPMCC*))((::PBYTE)hIl2Cpp + AFGOFMJGIIC_KPECEBOBPCK_OFFSET))(this, DIPAMCOIFKL);
	}

	::GDJKFHGIFPI* PIELKJIFOBL(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* HBOLEKHCGBN, ::PHJKJPDGFGC PKHKPBLHCIE)
	{
		return ((::GDJKFHGIFPI*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::PHJKJPDGFGC))((::PBYTE)hIl2Cpp + AFGOFMJGIIC_PIELKJIFOBL_OFFSET))(this, HBOLEKHCGBN, PKHKPBLHCIE);
	}
};
