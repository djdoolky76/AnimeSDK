#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJCALJFADBF.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AELEGGNGGMG_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1469F7F0)
#define AELEGGNGGMG_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1469F760)
#define AELEGGNGGMG_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1469F950)
#define AELEGGNGGMG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1469F650)
#define AELEGGNGGMG_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1469F890)
#define AELEGGNGGMG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1469F6E0)
#define AELEGGNGGMG__CTOR_OFFSET UNITYSDK_OFFSET(0x1469F750)

inline static constexpr unsigned int AELEGGNGGMG_TypeDefinitionIndex = 92917;

class AELEGGNGGMG : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x14; // 0x0
	::System::Collections::Generic::List_1<::System::String*>* MBDKHMBDCAG; // 0x20
	::System::String* OMEOABGJECN; // 0x28
	::BJCALJFADBF EAFEIAPMFFF; // 0x30
	::System::Boolean CFCAFNMJNFB; // 0x34

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AELEGGNGGMG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEGGNGGMG__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEGGNGGMG_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEGGNGGMG_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEGGNGGMG_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PPBFFOGFOEO, ::BJCALJFADBF BGONMAFGMDP, ::System::String* JHFJMNHIBDO, ::System::Boolean LBFCOCKFFDO, ::System::Collections::Generic::List_1<::System::String*>* AMBOHHLLDPK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::BJCALJFADBF, ::System::String*, ::System::Boolean, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AELEGGNGGMG_PJPMNEMEHCJ_OFFSET))(this, PPBFFOGFOEO, BGONMAFGMDP, JHFJMNHIBDO, LBFCOCKFFDO, AMBOHHLLDPK);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEGGNGGMG_KNGGFBIANFE_OFFSET))(this);
	}
};
