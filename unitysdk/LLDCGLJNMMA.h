#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONFJEGEAMKL.h"

class PMPOHECKJPM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LLDCGLJNMMA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17729A30)
#define LLDCGLJNMMA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17729CC0)
#define LLDCGLJNMMA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17729C40)
#define LLDCGLJNMMA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x177299F0)
#define LLDCGLJNMMA__CTOR_OFFSET UNITYSDK_OFFSET(0x177299A0)

inline static constexpr unsigned int LLDCGLJNMMA_TypeDefinitionIndex = 12692;

class LLDCGLJNMMA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::ONFJEGEAMKL KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::PMPOHECKJPM*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDCGLJNMMA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDCGLJNMMA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LLDCGLJNMMA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDCGLJNMMA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDCGLJNMMA_HLAKNAIHFME_OFFSET))(this);
	}
};
