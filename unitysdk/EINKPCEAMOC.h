#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCFJOMPLAHO.h"

class PHADCHBODGD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EINKPCEAMOC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168B02E0)
#define EINKPCEAMOC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168B0570)
#define EINKPCEAMOC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168B04F0)
#define EINKPCEAMOC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x168B0610)
#define EINKPCEAMOC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168B02A0)
#define EINKPCEAMOC__CTOR_OFFSET UNITYSDK_OFFSET(0x168B05C0)

inline static constexpr unsigned int EINKPCEAMOC_TypeDefinitionIndex = 17217;

class EINKPCEAMOC
{
public:
	::DCFJOMPLAHO KCEHKENCMFF; // 0x20
	::Il2CppArray<::PHADCHBODGD*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EINKPCEAMOC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EINKPCEAMOC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EINKPCEAMOC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EINKPCEAMOC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EINKPCEAMOC_HLAKNAIHFME_OFFSET))(this);
	}

	::PHADCHBODGD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PHADCHBODGD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EINKPCEAMOC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
