#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMPAKFGJKJD.h"

class MEDJHHHLKAO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HKODKKHMBEL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C2B930)
#define HKODKKHMBEL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C2BBC0)
#define HKODKKHMBEL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C2BB40)
#define HKODKKHMBEL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C2BC60)
#define HKODKKHMBEL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C2B8F0)
#define HKODKKHMBEL__CTOR_OFFSET UNITYSDK_OFFSET(0x16C2BC10)

inline static constexpr unsigned int HKODKKHMBEL_TypeDefinitionIndex = 12999;

class HKODKKHMBEL
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::MEDJHHHLKAO*>* LHGKCHCNPEH; // 0x28
	::LMPAKFGJKJD KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKODKKHMBEL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKODKKHMBEL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HKODKKHMBEL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKODKKHMBEL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKODKKHMBEL_HLAKNAIHFME_OFFSET))(this);
	}

	::MEDJHHHLKAO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MEDJHHHLKAO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HKODKKHMBEL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
