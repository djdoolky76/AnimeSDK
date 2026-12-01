#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/PKGHCICNNON.h"

class AHPAMANHJJM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PKHCNIFIEMH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F1628E0)
#define PKHCNIFIEMH_ALFJAPLPLMC_OFFSET UNITYSDK_OFFSET(0x1F1637F0)
#define PKHCNIFIEMH_CJNKMKPMNBL_OFFSET UNITYSDK_OFFSET(0x1F162B00)
#define PKHCNIFIEMH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1F163630)
#define PKHCNIFIEMH_GKEBHFGGFLD_OFFSET UNITYSDK_OFFSET(0x1F1638F0)
#define PKHCNIFIEMH_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1F162AF0)
#define PKHCNIFIEMH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F1634C0)
#define PKHCNIFIEMH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F163370)
#define PKHCNIFIEMH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F1628A0)
#define PKHCNIFIEMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1F163510)

inline static constexpr unsigned int PKHCNIFIEMH_TypeDefinitionIndex = 15335;

class PKHCNIFIEMH
{
public:
	::Il2CppArray<::AHPAMANHJJM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* HNFJPGLBJHF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::PKGHCICNNON KCEHKENCMFF; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>*>* PGFOAILPOEJ; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHCNIFIEMH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHCNIFIEMH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PKHCNIFIEMH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + PKHCNIFIEMH_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHCNIFIEMH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHCNIFIEMH_HLAKNAIHFME_OFFSET))(this);
	}

	::AHPAMANHJJM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AHPAMANHJJM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKHCNIFIEMH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void CJNKMKPMNBL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHCNIFIEMH_CJNKMKPMNBL_OFFSET))(this);
	}

	::System::Int32 ALFJAPLPLMC(::System::Int32 PDKDJEEIKFD, ::System::Int32 AJCMKGELHAN)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PKHCNIFIEMH_ALFJAPLPLMC_OFFSET))(this, PDKDJEEIKFD, AJCMKGELHAN);
	}

	::AHPAMANHJJM* GKEBHFGGFLD(::System::Int32 PDKDJEEIKFD, ::System::Int32 AJCMKGELHAN, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::AHPAMANHJJM*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PKHCNIFIEMH_GKEBHFGGFLD_OFFSET))(this, PDKDJEEIKFD, AJCMKGELHAN, AFIGEKDGGDN);
	}
};
