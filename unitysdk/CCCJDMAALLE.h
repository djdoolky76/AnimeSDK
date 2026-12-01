#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFKDFEMNLFP.h"

class EPMFIGKKEDG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CCCJDMAALLE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149D5750)
#define CCCJDMAALLE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149D59E0)
#define CCCJDMAALLE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149D5960)
#define CCCJDMAALLE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149D5A80)
#define CCCJDMAALLE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149D5710)
#define CCCJDMAALLE__CTOR_OFFSET UNITYSDK_OFFSET(0x149D5A30)

inline static constexpr unsigned int CCCJDMAALLE_TypeDefinitionIndex = 12205;

class CCCJDMAALLE
{
public:
	::KFKDFEMNLFP KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::EPMFIGKKEDG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCCJDMAALLE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCCJDMAALLE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CCCJDMAALLE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCCJDMAALLE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCCJDMAALLE_HLAKNAIHFME_OFFSET))(this);
	}

	::EPMFIGKKEDG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EPMFIGKKEDG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CCCJDMAALLE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
